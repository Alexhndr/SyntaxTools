#include "../helpers/any_char_of_interval.h"
#include "cyr_capital_letter.h"


bool stLfCyrCapitalLetter::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyCharOfInterval(wchar_t(0x0410), wchar_t(0x042f))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
