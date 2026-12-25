#include "../helpers/any_of.h"

#include "cyr_capital_letter.h"
#include "cyr_small_letter.h"
#include "lat_capital_letter.h"
#include "lat_small_letter.h"
#include "letter.h"


bool stLfLetter::CheckStream(stLxStreamReader& streamReader) const {
    stLxStreamReader newStreamReader = streamReader;
    if (!stLhAnyOf()
        .AddHelper(
            stLfLatCapitalLetter())
        .AddHelper(
            stLfLatSmallLetter())
        .AddHelper(
            stLfCyrCapitalLetter())
        .AddHelper(
            stLfCyrSmallLetter())
        .CheckStream(newStreamReader)) {
        return false;
    }
    
    streamReader = newStreamReader;
    return true;
}
