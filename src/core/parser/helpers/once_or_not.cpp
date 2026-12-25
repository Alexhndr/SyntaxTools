#include "once_or_not.h"


bool stPhOnceOrNot::Check(stPrStreamReader& streamReader) {
    helper->Check(streamReader);
    SetChecked();
    return true;
}


void stPhOnceOrNot::Reset() {
    stPrHelper::Reset();
    helper->Reset();
}
