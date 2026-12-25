#include "end.h"


bool stLhEnd::CheckStream(stLxStreamReader& streamReader) const {
    if (streamReader.IsDone()) {
        return true;
    }
    
    return false;
}
