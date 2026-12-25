#include "../helpers/from_char.h"
#include "left_square_bracket.h"


void stLrLeftSquareBracket::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadSignedFloat();
}


bool stLrLeftSquareBracket::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('[')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::leftSquareBracket, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
