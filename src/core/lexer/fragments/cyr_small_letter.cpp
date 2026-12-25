#include "../helpers/any_char_of_interval.h"
#include "cyr_small_letter.h"


bool stLfCyrSmallLetter::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyCharOfInterval(wchar_t(0x0430), wchar_t(0x044f))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
