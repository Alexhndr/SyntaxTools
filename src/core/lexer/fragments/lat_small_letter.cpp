#include "../helpers/any_char_of_interval.h"
#include "lat_small_letter.h"


bool stLfLatSmallLetter::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyCharOfInterval('a', 'z')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
