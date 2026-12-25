#include "../helpers/from_char.h"
#include "less.h"


void stLrLess::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadSignedFloat();
}


bool stLrLess::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('<')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::less, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
