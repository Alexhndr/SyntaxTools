#include "../fragments/digit.h"

#include "../helpers/addition.h"
#include "../helpers/any_char_of.h"
#include "../helpers/from_char.h"
#include "../helpers/once_or_more.h"
#include "../helpers/once_or_not.h"

#include "signed_float.h"


bool stLrSignedFloat::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    if (!streamReader.CanReadSignedFloat()) {
        return false;
    }
    
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhAnyCharOf()
                .AddChar('-')
                .AddChar('+'))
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
    token = stToken(stTokenType::signedFloat, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
