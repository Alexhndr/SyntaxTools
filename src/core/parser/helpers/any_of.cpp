#include "any_of.h"


bool stPhAnyOf::Check(stPrStreamReader& streamReader) {
    stPrStreamReader newStreamReader = streamReader;
    
    for (stPrHelper* helper : helpers) {
        if (helper->Check(newStreamReader)) {
            streamReader = newStreamReader;
            SetChecked();
            return true;
        }
        
        newStreamReader = streamReader;
    }
    
    return false;
}


void stPhAnyOf::Reset() {
    stPrHelper::Reset();
    
    for (stPrHelper* helper : helpers) {
        helper->Reset();
    }
}


stPhAnyOf& stPhAnyOf::AddHelper(stPrHelper* helper) {
    helpers.AddValue(helper);
    return *this;
}
