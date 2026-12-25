#include "../fragments/digit.h"

#include "../helpers/addition.h"
#include "../helpers/from_char.h"
#include "../helpers/once_or_more.h"
#include "../helpers/once_or_not.h"

#include "float.h"


bool stLrFloat::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhOnceOrMore(
                stLfDigit()))
        .AddHelper(
            stLhOnceOrNot(
                stLhAddition()
                    .AddHelper(
                        stLhFromChar('.'))
                    .AddHelper(
                        stLhOnceOrMore(
                            stLfDigit()))))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::float_, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
