#include "several.h"


bool stPhSeveral::Check(stPrStreamReader& streamReader) {
    stPrStreamReader newStreamReader = streamReader;
    
    {
        stPoolUniquePtr<stPrRule> rule = ruleAbsFactory.CreateRule();
        
        while (rule->Check(newStreamReader)) {
            {
                helpers.emplace_back(std::move(rule));
                streamReader = newStreamReader;
            }
            
            rule = ruleAbsFactory.CreateRule();
        }
    }
    
    SetChecked();
    return true;
}


void stPhSeveral::Reset() {
    stPrHelper::Reset();
    
    for (stPoolUniquePtr<stPrRule>& rule : helpers) {
        rule->Reset();
    }
}
