#include "addition.h"


stLhAddition& stLhAddition::AddHelper(const stLxHelper& helper) {
    helpers.AddValue(&helper);
    return *this;
}


stLhAddition& stLhAddition::AddHelper(stLxHelper&& helper) {
    helpers.AddValue(&helper);
    return *this;
}


bool stLhAddition::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    for (const stLxHelper* helper : helpers) {
        if (!helper->CheckStream(newStreamReader)) {
            return false;
        }
    }
    
    streamReader = newStreamReader;
    return true;
}
