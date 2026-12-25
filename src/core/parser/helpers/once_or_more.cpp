#include "once_or_more.h"


bool stPhOnceOrMore::Check(stPrStreamReader& streamReader) {
    stPrStreamReader newStreamReader = streamReader;
    
    {
        stPoolUniquePtr<stPrRule> rule = ruleAbsFactory.CreateRule();
        if (!rule->Check(newStreamReader)) {
            return false;
        }
        
        helpers.emplace_back(std::move(rule));
        streamReader = newStreamReader;
    }
    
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


void stPhOnceOrMore::Reset() {
    stPrHelper::Reset();
    
    for (stPoolUniquePtr<stPrRule>& rule : helpers) {
        rule->Reset();
    }
}
