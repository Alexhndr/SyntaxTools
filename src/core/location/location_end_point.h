#ifndef SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_END_POINT_H
#define SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_END_POINT_H


#include <cstdint>


struct stLocationEndPoint final {
    explicit stLocationEndPoint(const uint32_t indexOfChr_, const uint32_t indexOfTkn_)
        : indexOfChr(indexOfChr_),
        indexOfTkn(indexOfTkn_) {
    }
    
    uint32_t indexOfChr = 0u;
    uint32_t indexOfTkn = 0u;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_END_POINT_H
