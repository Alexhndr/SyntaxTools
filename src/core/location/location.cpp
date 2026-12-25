#include "location.h"


stLocation::stLocation(const stLocationStartPoint& startPoint, const stLocationEndPoint& endPoint) {
    SetByTwoPoints(startPoint, endPoint);
}


stLocationStartPoint stLocation::GetStartPoint() const {
    return stLocationStartPoint(indexOfFirstChr, indexOfFirstTkn, lineNumber, indexOfFirstChrAtLine);
}


stLocationEndPoint stLocation::GetEndPoint() const {
    return stLocationEndPoint(indexOfFirstChr + lengthInChrs, indexOfFirstTkn + lengthInTkns);
}


void stLocation::SetByTwoPoints(const stLocationStartPoint& startPoint, const stLocationEndPoint& endPoint) {
    indexOfFirstChr = startPoint.indexOfChr;
    lengthInChrs = endPoint.indexOfChr - indexOfFirstChr;
    indexOfFirstTkn = startPoint.indexOfTkn;
    lengthInTkns = endPoint.indexOfTkn - indexOfFirstTkn;
    lineNumber = startPoint.lineNumber;
    indexOfFirstChrAtLine = startPoint.indexOfFirstChrAtLine;
}


void stLocation::Reset() {
    indexOfFirstChr = 0u;
    lengthInChrs = 0u;
    indexOfFirstTkn = 0u;
    lengthInTkns = 0u;
    lineNumber = 0u;
    indexOfFirstChrAtLine = 0u;
}
