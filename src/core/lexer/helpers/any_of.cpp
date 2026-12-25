#include "any_of.h"


stLhAnyOf& stLhAnyOf::AddHelper(const stLxHelper& helper) {
    helpers.AddValue(&helper);
    return *this;
}


stLhAnyOf& stLhAnyOf::AddHelper(stLxHelper&& helper) {
    helpers.AddValue(&helper);
    return *this;
}


bool stLhAnyOf::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    for (const stLxHelper* helper : helpers) {
        if (helper->CheckStream(newStreamReader)) {
            streamReader = newStreamReader;
            return true;
        }
    }
    
    return false;
}
