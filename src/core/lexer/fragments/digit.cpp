#include "../helpers/any_char_of_interval.h"
#include "digit.h"


bool stLfDigit::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyCharOfInterval('0', '9')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
