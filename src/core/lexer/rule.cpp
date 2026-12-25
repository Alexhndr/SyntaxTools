#include "rule.h"


bool stLxRule::Check(stLxStreamReader& streamReader, stToken& token) const {
    if (!CheckStream(streamReader, token)) {
        return false;
    }
    
    CheckState(streamReader);
    CheckCanReadAnnotation(streamReader);
    CheckCanReadKeyword(streamReader);
    CheckCanReadSignedFloat(streamReader);
    return true;
}


void stLxRule::CheckCanReadKeyword(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadKeyword();
}


void stLxRule::CheckCanReadAnnotation(stLxStreamReader& streamReader) const {
    streamReader.ResetCanReadAnnotation();
}


void stLxRule::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.ResetCanReadSignedFloat();
}
