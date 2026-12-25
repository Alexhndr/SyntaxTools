#include "../helpers/from_char.h"
#include "left_parenthesis.h"


void stLrLeftParenthesis::CheckCanReadSignedFloat(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadSignedFloat();
}


bool stLrLeftParenthesis::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('(')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::leftParenthesis, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
