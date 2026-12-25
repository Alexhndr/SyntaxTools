#ifndef SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_H
#define SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_H


#include "location_end_point.h"
#include "location_start_point.h"


// Location of an entity in the parsed string and in the token stream
struct stLocation final {
    explicit stLocation(const uint32_t indexOfFirstChr_, const uint32_t lengthInChrs_, const uint32_t indexOfFirstTkn_,
        const uint32_t lengthInTkns_, const uint32_t lineNumber_, const uint32_t indexOfFirstChrAtLine_)
        : indexOfFirstChr(indexOfFirstChr_),
        lengthInChrs(lengthInChrs_),
        indexOfFirstTkn(indexOfFirstTkn_),
        lengthInTkns(lengthInTkns_),
        lineNumber(lineNumber_),
        indexOfFirstChrAtLine(indexOfFirstChrAtLine_) {
    }
    
    explicit stLocation(const stLocationStartPoint& startPoint, const stLocationEndPoint& endPoint);
    
    stLocationStartPoint GetStartPoint() const;
    stLocationEndPoint GetEndPoint() const;
    
    void SetByTwoPoints(const stLocationStartPoint& startPoint, const stLocationEndPoint& endPoint);
    void Reset();
    
    // The index of the character of the parsed string from which the entity begins. The index count starts from 0
    uint32_t indexOfFirstChr = 0u;
    
    // The length of the entity in characters
    uint32_t lengthInChrs = 0u;
    
    // The index of the token of the token stream from which the entity begins. The index count starts from 0
    uint32_t indexOfFirstTkn = 0u;
    
    // The length of the entity in tokens
    uint32_t lengthInTkns = 0u;
    
    // The number of the line of the parsed string from which the entity begins. The line count starts from 0
    uint32_t lineNumber = 0u;
    
    // The index of the character of the parsed string from which the entity begins relative to the first character of
    // the line from which the entity begins. The index count starts from 0
    uint32_t indexOfFirstChrAtLine = 0u;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_H
