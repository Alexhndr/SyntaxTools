#include "../fragments/digit.h"
#include "../fragments/letter.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_char.h"
#include "../helpers/several.h"

#include "keyword_or_identifier.h"


bool stLrKeywordOrIdentifier::CheckStream(stLxStreamReader& streamReader, stToken& token) const {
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
    const stToken::TypePair typePair = stToken::GetTypePairForString(newStreamReader.GetString(),
        streamReader.GetPosition(), count, newStreamReader.CanReadKeyword());
    token = stToken(std::get<0>(typePair), streamReader.GetPosition(), count, streamReader.GetLineNumber(),
        streamReader.GetPositionAtLine());
    
    newStreamReader.SetCanReadSignedFloat(std::get<1>(typePair));
    streamReader = newStreamReader;
    return true;
}
