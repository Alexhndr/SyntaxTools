#include "../fragments/string_newline.h"

#include "../helpers/addition.h"
#include "../helpers/any_char_except.h"
#include "../helpers/any_of.h"
#include "../helpers/end.h"
#include "../helpers/from_char.h"
#include "../helpers/several.h"

#include "comment.h"


bool stLrComment::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhFromChar('/'))
        .AddHelper(
            stLhFromChar('/'))
        .AddHelper(
            stLhSeveral(
                stLhAnyCharExcept()
                    .AddChar('\r')
                    .AddChar('\n')))
        .AddHelper(
            stLhAnyOf()
                .AddHelper(
                    stLfStringNewline())
                .AddHelper(
                    stLhEnd()))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::comment, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
