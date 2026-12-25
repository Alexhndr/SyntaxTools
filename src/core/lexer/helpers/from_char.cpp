#include "from_char.h"


bool stLhFromChar::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return false;
    }
    
    const std::optional<wchar_t> currentChar = streamReader.GetCurrentChar();
    if (!currentChar.has_value()
        || currentChar.value() != char_) {
        return false;
    }
    
    streamReader.NextChar();
    return true;
}
