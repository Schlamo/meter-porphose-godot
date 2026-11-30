using Godot;

namespace MeterPorphose.View;

/// <summary>
/// Folders that differ between running from the editor/project and an exported build.
/// </summary>
internal static class Paths
{
    /// <summary>
    /// Running as the WebAssembly build in a browser.
    /// </summary>
    public static bool IsWeb => OS.HasFeature("web");

    /// <summary>
    /// Project folder when run from source, the folder of the .exe when exported.
    /// </summary>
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

    /// <summary>
    /// Where the editor saves levels: levels/ next to the game, in the browser user://levels (IndexedDB).
    /// </summary>
    public static string UserLevelDir => IsWeb ? "user://levels" : System.IO.Path.Combine(GameDir, "levels");

    static bool IsGodotPath(string p) => p.StartsWith("res://") || p.StartsWith("user://");

    public static byte[] ReadBytes(string path) =>
        IsGodotPath(path) ? FileAccess.GetFileAsBytes(path) : System.IO.File.ReadAllBytes(path);

    public static bool Exists(string path) =>
        IsGodotPath(path) ? FileAccess.FileExists(path) : System.IO.File.Exists(path);

    public static void WriteBytes(string path, byte[] data)
    {
        if (!IsGodotPath(path))
        {
            System.IO.Directory.CreateDirectory(System.IO.Path.GetDirectoryName(path)!);
            System.IO.File.WriteAllBytes(path, data);
            return;
        }
        DirAccess.MakeDirRecursiveAbsolute(path[..path.LastIndexOf('/')]);
        using var f = FileAccess.Open(path, FileAccess.ModeFlags.Write)
                      ?? throw new System.IO.IOException("Kann nicht schreiben: " + path + " (" + FileAccess.GetOpenError() + ")");
        f.StoreBuffer(data);
    }

    /// <summary>
    /// All .pml files of a folder (disk, res:// or user://).
    /// </summary>
    public static System.Collections.Generic.IEnumerable<string> PmlFiles(string dir)
    {
        if (!IsGodotPath(dir))
            return System.IO.Directory.Exists(dir) ? System.IO.Directory.GetFiles(dir, "*.pml") : System.Array.Empty<string>();
        if (!DirAccess.DirExistsAbsolute(dir)) return System.Array.Empty<string>();
        return System.Linq.Enumerable.Select(
            System.Linq.Enumerable.Where(DirAccess.GetFilesAt(dir), f => f.EndsWith(".pml", System.StringComparison.OrdinalIgnoreCase)),
            f => dir + "/" + f);
    }

    /// <summary>
    /// Same folder (string compare after normalising), used to tell own levels from originals.
    /// </summary>
    public static bool InDir(string path, string dir)
    {
        static string N(string s) => s.Replace("\\", "/").TrimEnd('/').ToLowerInvariant();
        var d = path.Replace("\\", "/");
        int slash = d.LastIndexOf('/');
        return slash > 0 && N(d[..slash]) == N(dir);
    }
}
