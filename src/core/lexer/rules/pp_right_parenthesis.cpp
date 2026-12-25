#include "../helpers/from_char.h"
#include "pp_right_parenthesis.h"


bool stLrPpRightParenthesis::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar(')')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::ppRightParenthesis, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
