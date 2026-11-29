using System;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>Dialogs, scripts and files of the editor.</summary>
public partial class EditorView
{
    enum FileItem { New, Open, Save, SaveAs, Import, Export, Back }

    void FileAction(FileItem item)
    {
        if (OpenDialogs > 0) return;
        GetViewport().GuiReleaseFocus(); // commits a field being edited
        switch (item)
        {
            case FileItem.New: ConfirmDiscard(() => Open(LevelDoc.New(), null)); break;
            case FileItem.Open: ConfirmDiscard(ShowOpenDialog); break;
            case FileItem.Save: Save(); break;
            case FileItem.SaveAs: SaveAs(); break;
            case FileItem.Import: ConfirmDiscard(Import); break;
            case FileItem.Export: Export(); break;
            case FileItem.Back: ConfirmDiscard(() => Closed?.Invoke()); break;
        }
    }

    // ---------- dialogs ----------

    AcceptDialog Dialog(string title, Control content, string ok = "OK", bool cancel = true)
    {
        AcceptDialog dlg = cancel ? new ConfirmationDialog { CancelButtonText = "Abbrechen" } : new AcceptDialog();
        dlg.Title = title;
        dlg.OkButtonText = ok;
        dlg.Theme = _theme;
        dlg.Exclusive = true;
        dlg.Transient = true;
        dlg.AddChild(content);
        Node parent = _dialogs.Count > 0 ? _dialogs[^1] : this;
        parent.AddChild(dlg);
        _dialogs.Add(dlg);
        dlg.VisibilityChanged += () =>
        {
            if (dlg.Visible) return;
            _dialogs.Remove(dlg);
            dlg.QueueFree();
        };
        return dlg;
    }

    void Message(string title, string text)
    {
        var l = new Label { Text = text, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(380, 0) };
        Dialog(title, l, cancel: false).PopupCentered();
    }

    public void EditRowScript(int row)
    {
        ScriptDialog($"Skriptereignis bei Zeile {row}", "Skriptereignis bearbeiten. Es läuft, wenn der Spieler (player) oder die Lava (lava) diese Zeile erreicht.",
            Doc.RowScripts[row], null, "player", text =>
            {
                Checkpoint();
                Doc.RowScripts[row] = text;
                RefreshScripts();
                _map.QueueRedraw();
                SetStatus(text.Length == 0 ? $"Skript der Zeile {row} entfernt." : $"Skript der Zeile {row} gesetzt.");
            });
    }

    void EditTimer(int i)
    {
        var name = i < 10 ? i.ToString() : "X";
        ScriptDialog($"Timer-Skript {name} ändern", i < 10
                ? $"Gib das Timer-Skript ein. Timer {name} läuft in Bild {i + 1}, {i + 11}, {i + 21} … (jedes zehnte Bild)."
                : "Gib das Timer-Skript ein. Timer X läuft in jedem Bild.",
            Doc.TimerScripts[i], null, "do", text =>
            {
                Checkpoint();
                Doc.TimerScripts[i] = text;
                RefreshScripts();
            });
    }

    void ShowHelp()
    {
        var tabs = new TabContainer { CustomMinimumSize = new Vector2(640, 420) };
        tabs.AddChild(HelpPage("Steuerung", EditorHelp.Controls));
        tabs.AddChild(HelpPage("PMScript", EditorHelp.Script));
        Dialog("Hilfe zum Editor", tabs, "Schließen", cancel: false).PopupCentered();
    }

    static Control HelpPage(string name, string text)
    {
        var scroll = new ScrollContainer { Name = name, HorizontalScrollMode = ScrollContainer.ScrollMode.Disabled };
        var l = new Label { Text = text, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(610, 0) };
        scroll.AddChild(l);
        return scroll;
    }

    /// <summary>"Änderungen speichern?" before the level is replaced or the editor closed.</summary>
    void ConfirmDiscard(Action then)
    {
        if (!_dirty) { then(); return; }
        var dlg = Dialog("Peter Morphose Editor", new Label { Text = "Änderungen vorher speichern?" }, "Ja");
        dlg.AddButton("Nein", false, "no");
        dlg.Confirmed += () => Save(then);
        dlg.CustomAction += a =>
        {
            if (a != "no") return;
            dlg.Hide();
            ClearAutosave();
            then();
        };
        dlg.PopupCentered();
    }

    // ---------- files ----------

    static string LevelPath(string fileName) =>
        Paths.IsWeb ? Paths.UserLevelDir + "/" + fileName : System.IO.Path.Combine(Paths.UserLevelDir, fileName);

    /// <summary>Own levels are overwritten in place; originals and new levels go through "Speichern unter".</summary>
    bool CanOverwrite => _path != null && (Paths.InDir(_path, Paths.UserLevelDir) || _exported);
    bool _exported;

    void Save(Action then = null)
    {
        if (!CanOverwrite) { SaveAs(then); return; }
        if (Write(_path)) then?.Invoke();
    }

    bool Write(string path)
    {
        try
        {
            Paths.WriteBytes(path, Doc.Save());
            _path = path;
            _dirty = _autosaveDirty = false;
            ClearAutosave();
            UpdateFileLabel();
            Toast("Gespeichert: " + System.IO.Path.GetFileName(path));
            return true;
        }
        catch (Exception ex) when (ex is System.IO.IOException or UnauthorizedAccessException)
        {
            Message("Fehler", "Speichern fehlgeschlagen: " + ex.Message);
            return false;
        }
    }

    /// <summary>File name from the title like the originals ("Gemütlicher Aufstieg" → "Gemuetlicher_Aufstieg").</summary>
    static string Slug(string title)
    {
        var s = (title ?? "").Replace("ä", "ae").Replace("ö", "oe").Replace("ü", "ue").Replace("Ä", "Ae").Replace("Ö", "Oe").Replace("Ü", "Ue").Replace("ß", "ss");
        s = new string(s.Select(c => char.IsAsciiLetterOrDigit(c) || c is '-' ? c : c == ' ' ? '_' : '\0').Where(c => c != '\0').ToArray());
        return s.Length == 0 ? "Neues_Level" : s;
    }

    static string CleanFileName(string s)
    {
        s = s.Trim();
        if (s.EndsWith(".pml", StringComparison.OrdinalIgnoreCase)) s = s[..^4];
        s = new string(s.Where(c => !System.IO.Path.GetInvalidFileNameChars().Contains(c) && c is not '/' and not '\\' and not ':').ToArray());
        return s.Trim();
    }

    void SaveAs(Action then = null)
    {
        var name = _path != null ? System.IO.Path.GetFileNameWithoutExtension(_path) : Slug(Doc.Title);
        var edit = new LineEdit { Text = name, CustomMinimumSize = new Vector2(360, 0), SelectAllOnFocus = true };
        var box = new VBoxContainer();
        box.AddChild(new Label { Text = "Dateiname (ohne .pml):" });
        box.AddChild(edit);
        var where = new Label
        {
            Text = Paths.IsWeb ? "Gespeichert wird im Browser. „Level herunterladen“ speichert eine Datei auf dem Rechner."
                               : "Ordner: " + Paths.UserLevelDir,
            AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(360, 0),
        };
        where.AddThemeColorOverride("font_color", Neon.Hint);
        box.AddChild(where);
        var dlg = Dialog("Speichern unter", box, "Speichern");
        dlg.RegisterTextEnter(edit);
        dlg.Confirmed += () =>
        {
            var file = CleanFileName(edit.Text);
            if (file.Length == 0) { Message("Speichern unter", "Bitte einen Dateinamen eingeben."); return; }
            var path = LevelPath(file + ".pml");
            if (Paths.Exists(path) && path != _path)
            {
                var ask = Dialog("Speichern unter", new Label { Text = "Level existiert bereits. Überschreiben?" }, "Ja");
                ((ConfirmationDialog)ask).CancelButtonText = "Nein";
                ask.Confirmed += () => { _exported = false; if (Write(path)) then?.Invoke(); };
                ask.PopupCentered();
                return;
            }
            _exported = false;
            if (Write(path)) then?.Invoke();
        };
        dlg.PopupCentered();
        edit.GrabFocus();
    }

    void ShowOpenDialog()
    {
        var levels = LevelInfo.Scan(LevelSelectScreen.LevelDirs().Distinct());
        var list = new ItemList { CustomMinimumSize = new Vector2(520, 260), SelectMode = ItemList.SelectModeEnum.Single };
        foreach (var l in levels)
        {
            bool own = Paths.InDir(l.Path, Paths.UserLevelDir);
            int i = list.AddItem($"{l.Title}   ({l.File}{(own ? ", eigenes" : "")})");
            list.SetItemTooltip(i, l.Desc);
            if (own) list.SetItemCustomFgColor(i, Neon.Gold);
        }
        if (levels.Count > 0) list.Select(0);
        var box = new VBoxContainer();
        box.AddChild(list);
        var hint = new Label { Text = "Eigene Level (gelb) werden beim Speichern überschrieben, Original-Level unter neuem Namen gespeichert." };
        hint.AutowrapMode = TextServer.AutowrapMode.WordSmart;
        hint.CustomMinimumSize = new Vector2(520, 0);
        hint.AddThemeColorOverride("font_color", Neon.Hint);
        box.AddChild(hint);
        var dlg = Dialog("Level laden", box, "Laden");
        void LoadSelected()
        {
            var sel = list.GetSelectedItems();
            if (sel.Length == 0) return;
            var l = levels[sel[0]];
            TryOpenBytes(Paths.ReadBytes(l.Path), l.Path, l.File);
        }
        dlg.Confirmed += LoadSelected;
        list.ItemActivated += _ => { dlg.Hide(); LoadSelected(); };
        if (levels.Any(l => Paths.InDir(l.Path, Paths.UserLevelDir)))
        {
            dlg.AddButton("Löschen", false, "delete");
            dlg.CustomAction += a =>
            {
                var sel = list.GetSelectedItems();
                if (a != "delete" || sel.Length == 0) return;
                var l = levels[sel[0]];
                if (!Paths.InDir(l.Path, Paths.UserLevelDir)) { SetStatus("Original-Level werden nicht gelöscht."); return; }
                var ask = Dialog("Level löschen", new Label { Text = $"„{l.Title}“ ({l.File}) wirklich löschen?" }, "Löschen");
                ask.Confirmed += () =>
                {
                    DeleteFile(l.Path);
                    list.RemoveItem(sel[0]);
                    levels.RemoveAt(sel[0]);
                    SetStatus(l.File + " gelöscht.");
                };
                ask.PopupCentered();
            };
        }
        dlg.PopupCentered();
        list.GrabFocus();
    }

    static void DeleteFile(string path)
    {
        if (path.StartsWith("user://")) DirAccess.RemoveAbsolute(path);
        else System.IO.File.Delete(path);
    }

    void TryOpenBytes(byte[] data, string path, string name)
    {
        try
        {
            var doc = LevelDoc.Load(data);
            Open(doc, path);
            SetStatus("Geladen: " + name + (path == null ? " (noch nicht gespeichert)" : ""));
            if (path == null) _dirty = true;
            UpdateFileLabel();
        }
        catch (Exception ex) when (ex is System.IO.IOException or FormatException or ArgumentException)
        {
            Message("Fehler", "Die Datei ist kein Peter-Morphose-Level: " + ex.Message);
        }
    }

    void Import()
    {
        if (Paths.IsWeb)
        {
            if (!WebFiles.Available) { Message("Hochladen", "Im Browser nicht verfügbar."); return; }
            WebFiles.StartUpload();
            _uploadPending = true;
            SetStatus("Wähle eine .pml-Datei aus …");
            return;
        }
        var fd = new FileDialog
        {
            FileMode = FileDialog.FileModeEnum.OpenFile, Access = FileDialog.AccessEnum.Filesystem, UseNativeDialog = true,
            Filters = new[] { "*.pml ; Peter-Morphose-Level" }, Title = "Level öffnen", CurrentDir = Paths.UserLevelDir,
        };
        fd.FileSelected += p =>
        {
            TryOpenBytes(System.IO.File.ReadAllBytes(p), p, System.IO.Path.GetFileName(p));
            _exported = !Paths.InDir(p, System.IO.Path.GetFullPath(System.IO.Path.Combine(Paths.GameDir, "..", "Peter Morphose")));
            fd.QueueFree();
        };
        fd.Canceled += fd.QueueFree;
        AddChild(fd);
        fd.PopupCentered(new Vector2I(600, 400));
    }

    void Export()
    {
        var name = (_path != null ? System.IO.Path.GetFileNameWithoutExtension(_path) : Slug(Doc.Title)) + ".pml";
        if (Paths.IsWeb)
        {
            if (!WebFiles.Available) { Message("Herunterladen", "Im Browser nicht verfügbar."); return; }
            WebFiles.Download(Doc.Save(), name);
            SetStatus("Heruntergeladen: " + name);
            return;
        }
        var fd = new FileDialog
        {
            FileMode = FileDialog.FileModeEnum.SaveFile, Access = FileDialog.AccessEnum.Filesystem, UseNativeDialog = true,
            Filters = new[] { "*.pml ; Peter-Morphose-Level" }, Title = "Level exportieren", CurrentFile = name, CurrentDir = Paths.UserLevelDir,
        };
        fd.FileSelected += p =>
        {
            if (!p.EndsWith(".pml", StringComparison.OrdinalIgnoreCase)) p += ".pml";
            _exported = true;
            Write(p);
            fd.QueueFree();
        };
        fd.Canceled += fd.QueueFree;
        AddChild(fd);
        fd.PopupCentered(new Vector2I(600, 400));
    }
}
