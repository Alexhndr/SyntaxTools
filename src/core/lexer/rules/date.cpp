#include "../fragments/digit.h"

#include "../helpers/addition.h"
#include "../helpers/from_char.h"
#include "../helpers/several.h"

#include "date.h"


bool stLrDate::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhFromChar('\''))
        .AddHelper(
            stLhSeveral(
                stLfDigit()))
        .AddHelper(
            stLhFromChar('\''))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    token = stToken(stTokenType::date, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
