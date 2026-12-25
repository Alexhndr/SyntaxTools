#include "../helpers/from_char.h"
#include "an_ampersand.h"


void stLrAnAmpersand::CheckState(stLxStreamReader& streamReader) const {
    streamReader.SetDirective();
}


bool stLrAnAmpersand::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    if (!streamReader.CanReadAnnotation()) {
        return false;
    }
    
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('&')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::anAmpersand, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
