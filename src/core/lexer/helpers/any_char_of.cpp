#include "any_char_of.h"


stLhAnyCharOf& stLhAnyCharOf::AddChar(const wchar_t char_) {
    chars.AddValue(char_);
    return *this;
}


bool stLhAnyCharOf::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return false;
    }
    
    for (const wchar_t char_ : chars) {
        const std::optional<wchar_t> currentChar = streamReader.GetCurrentChar();
        if (currentChar.has_value()
            && char_ == currentChar.value()) {
            streamReader.NextChar();
            return true;
        }
    }
    
    return false;
}
