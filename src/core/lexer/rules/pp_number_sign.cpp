#include "../helpers/from_char.h"
#include "pp_number_sign.h"


void stLrPpNumberSign::CheckState(stLxStreamReader& streamReader) const {
    streamReader.SetTerm();
}


bool stLrPpNumberSign::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    if (!streamReader.CanReadAnnotation()) {
        return false;
    }
    
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhFromChar('#')
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::ppNumberSign, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
