#include "any_char.h"


bool stLhAnyChar::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return false;
    }
    
    streamReader.NextChar();
    return true;
}
