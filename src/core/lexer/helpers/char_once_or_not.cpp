#include "char_once_or_not.h"


bool stLhCharOnceOrNot::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return true;
    }
    
    const std::optional<wchar_t> currentChar = streamReader.GetCurrentChar();
    if (currentChar.has_value()
        && currentChar.value() == char_) {
        streamReader.NextChar();
    }
    
    return true;
}
