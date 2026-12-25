#include "any_char_except.h"


stLhAnyCharExcept& stLhAnyCharExcept::AddChar(const wchar_t char_) {
    chars.AddValue(char_);
    return *this;
}


bool stLhAnyCharExcept::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return false;
    }
    
    for (const wchar_t char_ : chars) {
        const std::optional<wchar_t> currentChar = streamReader.GetCurrentChar();
        if (currentChar.has_value()
            && char_ == currentChar.value()) {
            return false;
        }
    }
    
    streamReader.NextChar();
    return true;
}
