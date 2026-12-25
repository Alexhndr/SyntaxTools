#include "../fragments/digit.h"
#include "../fragments/letter.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_char.h"
#include "../helpers/several.h"

#include "pp_keyword_or_identifier.h"


bool stLrPpKeywordOrIdentifier::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAddition()
        .AddHelper(
            stLhAnyOf()
                .AddHelper(
                    stLfLetter())
                .AddHelper(
                    stLhFromChar('_')))
        .AddHelper(
            stLhSeveral(
                stLhAnyOf()
                    .AddHelper(
                        stLfLetter())
                    .AddHelper(
                        stLfDigit())
                    .AddHelper(
                        stLhFromChar('_'))))
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    const int count = newStreamReader.GetPosition() - streamReader.GetPosition();
    const stTokenType type = stToken::GetTypeForTermString(newStreamReader.GetString(), streamReader.GetPosition(), count);
    token = stToken(type, streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    streamReader = newStreamReader;
    return true;
}
