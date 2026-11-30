using Godot;

namespace MeterPorphose;

/// <summary>
/// Godot's translation (TranslationServer, locale/*.po) for code outside of Godot objects. The German text is
/// the message id; Godot objects use their own <see cref="GodotObject.Tr"/>.
/// </summary>
internal static class Localization
{
    /// <summary>
    /// The locales the game speaks.
    /// </summary>
    public static string[] Locales { get; } = ["de", "en"];

    /// <summary>
    /// German for German systems and browsers, otherwise English.
    /// </summary>
    public static string SystemLocale => OS.GetLocaleLanguage() == "de" ? "de" : "en";

    /// <summary>
    /// Whether the game currently speaks English.
    /// </summary>
    public static bool IsEnglish => TranslationServer.GetLocale().StartsWith("en");

    /// <summary>
    /// Translates a German text into the current language.
    /// </summary>
    public static string Tr(string message) => string.IsNullOrEmpty(message) ? message : TranslationServer.Translate(message);
}
