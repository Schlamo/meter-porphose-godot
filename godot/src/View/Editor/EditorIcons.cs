using Godot;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Toolbar icons from Lucide (https://lucide.dev, lucide-static 0.460.0, ISC licence:
/// Copyright (c) for portions of Lucide are held by Cole Bemis 2013-2022 as part of Feather (MIT).
/// All other copyright (c) for Lucide are held by Lucide Contributors 2022. Permission to use, copy, modify,
/// and/or distribute this software for any purpose with or without fee is hereby granted, provided that the
/// above copyright notice and this permission notice appear in all copies.)
/// Drawn white; buttons tint them with their icon colours.
/// </summary>
public static class EditorIcons
{
    const float Scale = 2f; // rendered at 48 px, shown smaller: sharp when the editor is scaled up

    public static readonly Texture2D Brush = Make(@"<path d=""m14.622 17.897-10.68-2.913"" /> <path d=""M18.376 2.622a1 1 0 1 1 3.002 3.002L17.36 9.643a.5.5 0 0 0 0 .707l.944.944a2.41 2.41 0 0 1 0 3.408l-.944.944a.5.5 0 0 1-.707 0L8.354 7.348a.5.5 0 0 1 0-.707l.944-.944a2.41 2.41 0 0 1 3.408 0l.944.944a.5.5 0 0 0 .707 0z"" /> <path d=""M9 8c-1.804 2.71-3.97 3.46-6.583 3.948a.507.507 0 0 0-.302.819l7.32 8.883a1 1 0 0 0 1.185.204C12.735 20.405 16 16.792 16 15"" />");
    public static readonly Texture2D Rect = Make(@"<rect width=""18"" height=""18"" x=""3"" y=""3"" rx=""2"" />");
    public static readonly Texture2D Fill = Make(@"<path d=""m19 11-8-8-8.6 8.6a2 2 0 0 0 0 2.8l5.2 5.2c.8.8 2 .8 2.8 0L19 11Z"" /> <path d=""m5 2 5 5"" /> <path d=""M2 13h15"" /> <path d=""M22 20a2 2 0 1 1-4 0c0-1.6 1.7-2.4 2-4 .3 1.6 2 2.4 2 4Z"" />");
    public static readonly Texture2D Eraser = Make(@"<path d=""m7 21-4.3-4.3c-1-1-1-2.5 0-3.4l9.6-9.6c1-1 2.5-1 3.4 0l5.6 5.6c1 1 1 2.5 0 3.4L13 21"" /> <path d=""M22 21H7"" /> <path d=""m5 11 9 9"" />");
    public static readonly Texture2D Select = Make(@"<path d=""M4.037 4.688a.495.495 0 0 1 .651-.651l16 6.5a.5.5 0 0 1-.063.947l-6.124 1.58a2 2 0 0 0-1.438 1.435l-1.579 6.126a.5.5 0 0 1-.947.063z"" />");
    public static readonly Texture2D Objects = Make(@"<path d=""M8.3 10a.7.7 0 0 1-.626-1.079L11.4 3a.7.7 0 0 1 1.198-.043L16.3 8.9a.7.7 0 0 1-.572 1.1Z"" /> <rect x=""3"" y=""14"" width=""7"" height=""7"" rx=""1"" /> <circle cx=""17.5"" cy=""17.5"" r=""3.5"" />");
    public static readonly Texture2D Snap = Make(@"<path d=""m6 15-4-4 6.75-6.77a7.79 7.79 0 0 1 11 11L13 22l-4-4 6.39-6.36a2.14 2.14 0 0 0-3-3L6 15"" /> <path d=""m5 8 4 4"" /> <path d=""m12 15 4 4"" />");
    public static readonly Texture2D SnapX = Make(@"<path d=""m18 8 4 4-4 4"" /> <path d=""M2 12h20"" /> <path d=""m6 8-4 4 4 4"" />");
    public static readonly Texture2D SnapY = Make(@"<path d=""M12 2v20"" /> <path d=""m8 18 4 4 4-4"" /> <path d=""m8 6 4-4 4 4"" />");
    public static readonly Texture2D SnapBoth = Make(@"<path d=""M12 2v20"" /> <path d=""m15 19-3 3-3-3"" /> <path d=""m19 9 3 3-3 3"" /> <path d=""M2 12h20"" /> <path d=""m5 9-3 3 3 3"" /> <path d=""m9 5 3-3 3 3"" />");
    public static readonly Texture2D Menu = Make(@"<line x1=""4"" x2=""20"" y1=""12"" y2=""12"" /> <line x1=""4"" x2=""20"" y1=""6"" y2=""6"" /> <line x1=""4"" x2=""20"" y1=""18"" y2=""18"" />");
    public static readonly Texture2D Undo = Make(@"<path d=""M9 14 4 9l5-5"" /> <path d=""M4 9h10.5a5.5 5.5 0 0 1 5.5 5.5a5.5 5.5 0 0 1-5.5 5.5H11"" />");
    public static readonly Texture2D Redo = Make(@"<path d=""m15 14 5-5-5-5"" /> <path d=""M20 9H9.5A5.5 5.5 0 0 0 4 14.5A5.5 5.5 0 0 0 9.5 20H13"" />");
    public static readonly Texture2D Play = Make(@"<polygon points=""6 3 20 12 6 21 6 3"" />");

    static Texture2D Make(string body)
    {
        var svg = "<svg xmlns=\"http://www.w3.org/2000/svg\" width=\"24\" height=\"24\" viewBox=\"0 0 24 24\" fill=\"none\" " +
                  "stroke=\"#ffffff\" stroke-width=\"2\" stroke-linecap=\"round\" stroke-linejoin=\"round\">" + body + "</svg>";
        var img = new Image();
        img.LoadSvgFromString(svg, Scale);
        return ImageTexture.CreateFromImage(img);
    }
}
