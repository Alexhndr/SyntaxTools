#include "../helpers/from_char.h"
#include "full_stop.h"


void stLrFullStop::CheckCanReadKeyword(stLxStreamReader& streamReader) const {
    streamReader.ResetCanReadKeyword();
}


bool stLrFullStop::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('.')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::fullStop, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
