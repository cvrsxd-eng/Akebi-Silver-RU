#include "pch.h"
#include "core/ui/localization.h"
#include "core/ui/localization_strings.h"
#include "core/settings.h"

namespace core::ui::localization
{
    const char* tr(const char* text)
    {
        return translate(text, settings::russianLanguage());
    }

    std::string label(const char* text)
    {
        const char* translated = tr(text);
        if (translated == text) return text;
        return std::string(translated) + "###" + text;
    }
}
