using System;
using Godot;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Level files in the browser: download (JavaScriptBridge.DownloadBuffer) and upload (a hidden
/// &lt;input type=file&gt;; the result is polled, which needs no JS→C# callback).
/// </summary>
internal static class WebFiles
{
    public static bool Available => Paths.IsWeb && ClassDB.ClassExists("JavaScriptBridge");

    public static void Download(byte[] data, string fileName) =>
        JavaScriptBridge.DownloadBuffer(data, fileName, "application/octet-stream");

    /// <summary>
    /// Opens the browser's file picker; <see cref="PollUpload"/> returns the file once chosen.
    /// </summary>
    public static void StartUpload()
    {
        JavaScriptBridge.Eval("""
            (function () {
              window.__pmUpload = null;
              const input = document.createElement('input');
              input.type = 'file';
              input.accept = '.pml';
              input.onchange = () => {
                const f = input.files[0];
                if (!f) return;
                f.arrayBuffer().then(buf => {
                  const u = new Uint8Array(buf);
                  let s = '';
                  for (let i = 0; i < u.length; i += 0x8000) s += String.fromCharCode.apply(null, u.subarray(i, i + 0x8000));
                  window.__pmUpload = f.name + '\n' + btoa(s);
                });
              };
              input.click();
            })();
            """, true);
    }

    /// <summary>
    /// Name and bytes of the uploaded file, or null while nothing arrived.
    /// </summary>
    public static (string Name, byte[] Data)? PollUpload()
    {
        var v = JavaScriptBridge.Eval("(function(){ const r = window.__pmUpload; window.__pmUpload = null; return r || ''; })()", true);
        var s = v.VariantType == Variant.Type.String ? v.AsString() : "";
        if (string.IsNullOrEmpty(s)) return null;
        int nl = s.IndexOf('\n');
        if (nl < 0) return null;
        try { return (s[..nl], Convert.FromBase64String(s[(nl + 1)..])); }
        catch (FormatException) { return null; }
    }
}
