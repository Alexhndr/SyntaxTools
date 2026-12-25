#include "../helpers/from_char.h"
#include "semicolon.h"


bool stLrSemicolon::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar(';')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::semicolon, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
