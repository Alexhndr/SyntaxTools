#include "../helpers/addition.h"
#include "../helpers/any_char_except.h"
#include "../helpers/any_of.h"
#include "../helpers/char_addition.h"
#include "../helpers/from_char.h"
#include "../helpers/several.h"

#include "string_ending.h"


bool stLrStringEnding::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhFromChar('|'))
        .AddHelper(
            stLhSeveral(
                stLhAnyOf()
                    .AddHelper(
                        stLhAnyCharExcept()
                            .AddChar('\r')
                            .AddChar('\n')
                            .AddChar('\"'))
                    .AddHelper(
                        stLhCharAddition()
                            .AddChar('\"')
                            .AddChar('\"'))))
        .AddHelper(
            stLhFromChar('\"'))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::stringEnding, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
