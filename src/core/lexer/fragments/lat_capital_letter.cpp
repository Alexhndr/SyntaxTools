#include "../helpers/any_char_of_interval.h"
#include "lat_capital_letter.h"


bool stLfLatCapitalLetter::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyCharOfInterval('A', 'Z')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
