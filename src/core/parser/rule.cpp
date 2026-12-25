#include "rule.h"


bool stPrRule::Check(stPrStreamReader& streamReader) {
    stPrStreamReader newStreamReader = streamReader;
    
    if (!CheckAstNode(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    SetChecked();
    return true;
}
