#include "once_or_not.h"


bool stLhOnceOrNot::CheckStream(stLxStreamReader& streamReader) const {
    helper.CheckStream(streamReader);
    return true;
}
