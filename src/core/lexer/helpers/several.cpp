#include "several.h"


bool stLhSeveral::CheckStream(stLxStreamReader& streamReader) const {
    while (helper.CheckStream(streamReader)) {
    }
    
    return true;
}
