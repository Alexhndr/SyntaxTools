#include "../helpers/addition.h"
#include "../helpers/char_once_or_not.h"
#include "../helpers/from_char.h"

#include "string_newline.h"


bool stLfStringNewline::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhCharOnceOrNot('\r'))
        .AddHelper(
            stLhFromChar('\n'))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    return true;
}
