#pragma once
#include <format>
#include <string>

namespace core::ui::localization
{
    const char* tr(const char* text);
    // Keep ImGui's stable English ID while showing the localized label.
    std::string label(const char* text);

    template <class... Args>
    std::string format(const char* pattern, Args&&... args)
    {
        return std::vformat(tr(pattern), std::make_format_args(args...));
    }
}
