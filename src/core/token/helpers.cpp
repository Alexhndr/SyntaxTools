#include "helpers.h"


std::optional<std::wstring> stGetStringRepresentationOfToken(const std::wstring& string, const stToken& token) {
    if (!token.location.has_value()) {
        return std::nullopt;
    }
    
    const stLocation& location = token.location.value();
    
    // Checking for exceeding the string boundaries
    const uint32_t indexOfLastChr = location.indexOfFirstChr + location.lengthInChrs;
    if (indexOfLastChr > static_cast<uint32_t>(string.length())) {
        return std::nullopt;
    }
    
    return string.substr(static_cast<std::wstring::size_type>(location.indexOfFirstChr),
        static_cast<std::wstring::size_type>(location.lengthInChrs));
}
