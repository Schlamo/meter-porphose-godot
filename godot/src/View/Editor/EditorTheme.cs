using Godot;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Theme of the editor's Godot controls: flat, rounded surfaces in the menu colours (<see cref="Neon"/>),
/// borders only where they carry meaning (focus, selection, accent).
/// </summary>
public static class EditorTheme
{
    public const int FontSize = 16, Radius = 4;
    public static readonly Color Field = Color.FromHtml("#120604");
    public static readonly Color Bg = Color.FromHtml("#0c0402");
    public static readonly Color Surface = Color.FromHtml("#1c0a05");
    public static readonly Color Raised = Color.FromHtml("#2a1209");
    public static readonly Color HoverBg = Color.FromHtml("#3d1a0b");
    public static readonly Color ActiveBg = Color.FromHtml("#6a2a0c");

    public static StyleBoxFlat Box(Color bg, Color? border = null, int width = 0, int padX = 6, int padY = 2, int radius = Radius)
    {
        var s = new StyleBoxFlat { BgColor = bg, BorderColor = border ?? bg };
        s.SetBorderWidthAll(border == null ? 0 : width);
        s.SetCornerRadiusAll(radius);
        s.ContentMarginLeft = s.ContentMarginRight = padX;
        s.ContentMarginTop = s.ContentMarginBottom = padY;
        return s;
    }

    static StyleBoxFlat Floating(int pad, int radius = 6)
    {
        var s = Box(Surface, Neon.PanelLineDim, 1, pad, pad, radius);
        s.ShadowColor = new Color(0, 0, 0, 0.55f);
        s.ShadowSize = 8;
        s.ShadowOffset = new Vector2(0, 3);
        return s;
    }

    /// <summary>Card behind a group of controls (rail, properties).</summary>
    public static StyleBoxFlat Card() => Box(Surface, null, 0, 0, 0, 6);

    /// <summary>Filled accent button (SPIELEN).</summary>
    public static void Accent(Button b)
    {
        b.AddThemeStyleboxOverride("normal", Box(Color.FromHtml("#c8561a")));
        b.AddThemeStyleboxOverride("hover", Box(Neon.Glow));
        b.AddThemeStyleboxOverride("pressed", Box(Neon.Gold));
        b.AddThemeStyleboxOverride("hover_pressed", Box(Neon.Gold));
        foreach (var c in new[] { "font_color", "font_hover_color", "font_pressed_color", "font_hover_pressed_color" })
            b.AddThemeColorOverride(c, Neon.Ink);
    }

    public static Theme Create()
    {
        var t = new Theme { DefaultFont = Neon.Label, DefaultFontSize = FontSize };
        var normal = Box(Raised);
        var hover = Box(HoverBg);
        var pressed = Box(ActiveBg, Neon.Glow, 1);
        var disabled = Box(Surface);
        var focus = new StyleBoxEmpty();

        foreach (var type in new[] { "Button", "MenuButton", "OptionButton", "CheckBox", "CheckButton", "ColorPickerButton" })
        {
            bool flat = type is "CheckBox" or "CheckButton";
            t.SetStylebox("normal", type, flat ? new StyleBoxEmpty() : normal);
            t.SetStylebox("hover", type, flat ? new StyleBoxEmpty() : hover);
            t.SetStylebox("pressed", type, flat ? new StyleBoxEmpty() : pressed);
            t.SetStylebox("hover_pressed", type, flat ? new StyleBoxEmpty() : pressed);
            t.SetStylebox("disabled", type, flat ? new StyleBoxEmpty() : disabled);
            t.SetStylebox("focus", type, focus);
            t.SetColor("font_color", type, Neon.Text);
            t.SetColor("font_hover_color", type, Neon.Cream);
            t.SetColor("font_pressed_color", type, Neon.Gold);
            t.SetColor("font_hover_pressed_color", type, Neon.Gold);
            t.SetColor("font_focus_color", type, Neon.Cream);
            t.SetColor("font_disabled_color", type, Neon.Muted);
        }
        t.SetConstant("h_separation", "Button", 4);

        var field = Box(Field, Neon.PanelLineDim, 1, 6, 1);
        var fieldFocus = Box(Field, Neon.Glow, 1, 6, 1);
        foreach (var type in new[] { "LineEdit", "TextEdit", "SpinBox" })
        {
            t.SetStylebox("normal", type, field);
            t.SetStylebox("focus", type, fieldFocus);
            t.SetStylebox("read_only", type, field);
            t.SetColor("font_color", type, Neon.Cream);
            t.SetColor("font_placeholder_color", type, Neon.Muted);
            t.SetColor("caret_color", type, Neon.Gold);
            t.SetColor("selection_color", type, new Color(Neon.Glow, 0.45f));
            t.SetColor("font_selected_color", type, Neon.Cream);
        }
        t.SetColor("current_line_color", "TextEdit", new Color(1, 1, 1, 0.04f));

        t.SetColor("font_color", "Label", Neon.Text);
        t.SetStylebox("panel", "Panel", Card());
        t.SetStylebox("panel", "PanelContainer", Box(Surface, null, 0, 8, 6, 6));

        var popup = Floating(6);
        t.SetStylebox("panel", "PopupMenu", popup);
        t.SetStylebox("hover", "PopupMenu", Box(ActiveBg, null, 0, 6, 2));
        t.SetStylebox("separator", "PopupMenu", new StyleBoxLine { Color = Neon.PanelLineDim, Thickness = 1, GrowBegin = -4, GrowEnd = -4 });
        t.SetStylebox("labeled_separator_left", "PopupMenu", new StyleBoxLine { Color = Neon.PanelLineDim, Thickness = 1 });
        t.SetStylebox("labeled_separator_right", "PopupMenu", new StyleBoxLine { Color = Neon.PanelLineDim, Thickness = 1 });
        t.SetConstant("v_separation", "PopupMenu", 6);
        t.SetConstant("h_separation", "PopupMenu", 10);
        t.SetConstant("item_start_padding", "PopupMenu", 8);
        t.SetConstant("item_end_padding", "PopupMenu", 8);
        t.SetColor("font_color", "PopupMenu", Neon.Text);
        t.SetColor("font_hover_color", "PopupMenu", Neon.Gold);
        t.SetColor("font_accelerator_color", "PopupMenu", Neon.Muted);
        t.SetColor("font_disabled_color", "PopupMenu", Neon.Muted);
        t.SetColor("font_separator_color", "PopupMenu", Neon.Glow);
        t.SetStylebox("panel", "PopupPanel", popup);
        t.SetStylebox("panel", "TooltipPanel", Floating(4, 4));
        t.SetColor("font_color", "TooltipLabel", Neon.Cream);

        // dialogs (embedded windows): one rounded floating surface, the title sits inside it
        var border = Floating(10, 8);
        border.BorderColor = Neon.PanelLine;
        border.ExpandMarginTop = 30;
        border.ExpandMarginLeft = border.ExpandMarginRight = border.ExpandMarginBottom = 6;
        t.SetStylebox("embedded_border", "Window", border);
        t.SetStylebox("embedded_unfocused_border", "Window", border);
        t.SetFont("title_font", "Window", Neon.Title);
        t.SetFontSize("title_font_size", "Window", 15);
        t.SetColor("title_color", "Window", Neon.Gold);
        t.SetConstant("title_height", "Window", 30);
        t.SetStylebox("panel", "AcceptDialog", Box(Surface, null, 0, 8, 8, 0));

        t.SetStylebox("panel", "ItemList", field);
        t.SetStylebox("focus", "ItemList", new StyleBoxEmpty());
        t.SetStylebox("selected", "ItemList", Box(ActiveBg));
        t.SetStylebox("selected_focus", "ItemList", Box(ActiveBg));
        t.SetStylebox("hovered", "ItemList", Box(new Color(1, 1, 1, 0.05f)));
        t.SetColor("font_color", "ItemList", Neon.Text);
        t.SetColor("font_selected_color", "ItemList", Neon.Gold);
        t.SetColor("font_hovered_color", "ItemList", Neon.Cream);

        t.SetStylebox("panel", "TabContainer", Box(Field, null, 0, 8, 6, 6));
        t.SetStylebox("tab_selected", "TabContainer", Box(ActiveBg, null, 0, 10, 3));
        t.SetStylebox("tab_unselected", "TabContainer", Box(Raised, null, 0, 10, 3));
        t.SetStylebox("tab_hovered", "TabContainer", Box(HoverBg, null, 0, 10, 3));
        t.SetColor("font_selected_color", "TabContainer", Neon.Gold);
        t.SetColor("font_unselected_color", "TabContainer", Neon.Text);
        return t;
    }
}
