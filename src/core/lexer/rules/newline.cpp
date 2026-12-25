#include "../fragments/newline.h"
#include "newline.h"


void stLrNewline::CheckCanReadAnnotation(stLxStreamReader& streamReader) const {
    streamReader.SetCanReadAnnotation();
}


void stLrNewline::CheckState(stLxStreamReader& streamReader) const {
    streamReader.SetMain();
}


bool stLrNewline::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLfNewline()
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::newline, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
