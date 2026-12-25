#include "char_addition.h"


stLhCharAddition& stLhCharAddition::AddChar(const wchar_t char_) {
    chars.AddValue(char_);
    return *this;
}


bool stLhCharAddition::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    for (const wchar_t char_ : chars) {
        if (newStreamReader.IsDone()) {
            return false;
        }
        
        const std::optional<wchar_t> currentChar = newStreamReader.GetCurrentChar();
        if (!currentChar.has_value()
            || char_ != currentChar.value()) {
            return false;
        }
        
        newStreamReader.NextChar();
    }
    
    streamReader = newStreamReader;
    return true;
}
