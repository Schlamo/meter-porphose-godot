using Godot;

namespace MeterPorphose.View;

/// <summary>Folders that differ between running from the editor/project and an exported build.</summary>
public static class Paths
{
    /// <summary>Project folder when run from source, the folder of the .exe when exported.</summary>
    public static string GameDir => OS.HasFeature("editor") || !OS.HasFeature("template")
        ? ProjectSettings.GlobalizePath("res://")
        : System.IO.Path.GetDirectoryName(OS.GetExecutablePath());

    /// <summary>
    /// A real file on disk for a res:// path (needed by APIs outside Godot, such as MCI).
    /// Inside an exported .pck the file is copied to user://cache first.
    /// </summary>
    public static string RealFile(string resPath)
    {
        var direct = ProjectSettings.GlobalizePath(resPath);
        if (System.IO.File.Exists(direct)) return direct;
        if (!FileAccess.FileExists(resPath)) return null;
        var target = ProjectSettings.GlobalizePath("user://cache/" + resPath["res://".Length..]);
        if (!System.IO.File.Exists(target))
        {
            System.IO.Directory.CreateDirectory(System.IO.Path.GetDirectoryName(target)!);
            System.IO.File.WriteAllBytes(target, FileAccess.GetFileAsBytes(resPath));
        }
        return target;
    }
}
