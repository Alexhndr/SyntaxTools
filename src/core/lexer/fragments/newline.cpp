#include "../helpers/addition.h"
#include "../helpers/char_once_or_not.h"
#include "../helpers/from_char.h"

#include "newline.h"


bool stLfNewline::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhCharOnceOrNot('\r'))
        .AddHelper(
            stLhFromChar('\n'))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
