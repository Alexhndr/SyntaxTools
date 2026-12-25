#include "../helpers/from_char.h"
#include "percent.h"


void stLrPercent::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadSignedFloat();
}


bool stLrPercent::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('%')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::percent, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
