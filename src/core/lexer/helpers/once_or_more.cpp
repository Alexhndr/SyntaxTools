#include "once_or_more.h"


bool stLhOnceOrMore::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!helper.CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    while (helper.CheckStream(streamReader)) {
    }
    
    return true;
}
