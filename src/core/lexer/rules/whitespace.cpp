#include "../helpers/any_char_of.h"
#include "../helpers/once_or_more.h"
#include "whitespace.h"


bool stLrWhitespace::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhOnceOrMore(
        stLhAnyCharOf()
            .AddChar('\t')
            .AddChar(' '))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::whitespace, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
