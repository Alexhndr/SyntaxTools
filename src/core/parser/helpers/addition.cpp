#include "addition.h"


bool stPhAddition::Check(stPrStreamReader& streamReader) {
    stPrStreamReader newStreamReader = streamReader;
    stFixedStackVector<stPrHelper*, CAPACITY_OF_HELPERS> helpersToReset;
    
    for (stPrHelper* helper : helpers) {
        helpersToReset.AddValue(helper);
        
        if (!helper->Check(newStreamReader)) {
            for (stPrHelper* helperToReset : helpersToReset) {
                helperToReset->Reset();
            }
            
            return false;
        }
    }
    
    streamReader = newStreamReader;
    SetChecked();
    return true;
}


void stPhAddition::Reset() {
    stPrHelper::Reset();
    
    for (stPrHelper* helper : helpers) {
        helper->Reset();
    }
}


stPhAddition& stPhAddition::AddHelper(stPrHelper* helper) {
    helpers.AddValue(helper);
    return *this;
}
