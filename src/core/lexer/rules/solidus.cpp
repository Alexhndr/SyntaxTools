#include "../helpers/from_char.h"
#include "solidus.h"


void stLrSolidus::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadSignedFloat();
}


bool stLrSolidus::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('/')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::solidus, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
