#include "any_char_of_interval.h"


bool stLhAnyCharOfInterval::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return false;
    }
    
    const std::optional<wchar_t> currentChar = streamReader.GetCurrentChar();
    if (!currentChar.has_value()
        || currentChar.value() < startChar
        || currentChar.value() > endChar) {
        return false;
    }
    
    streamReader.NextChar();
    return true;
}
