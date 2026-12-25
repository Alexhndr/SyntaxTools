#ifndef SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_START_POINT_H
#define SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_START_POINT_H


#include <cstdint>


struct stLocationStartPoint final {
    explicit stLocationStartPoint(const uint32_t indexOfChr_, const uint32_t indexOfTkn_, const uint32_t lineNumber_,
        const uint32_t indexOfFirstChrAtLine_)
        : indexOfChr(indexOfChr_),
        indexOfTkn(indexOfTkn_),
        lineNumber(lineNumber_),
        indexOfFirstChrAtLine(indexOfFirstChrAtLine_) {
    }
    
    uint32_t indexOfChr = 0u;
    uint32_t indexOfTkn = 0u;
    
    // The number of the line of the parsed string at which the point is located. The line count starts from 0
    uint32_t lineNumber = 0u;
    
    // The index of the point at the parsed string relative to the first character of the line at which the point is
    // located. The index count starts from 0
    uint32_t indexOfFirstChrAtLine = 0u;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_START_POINT_H
