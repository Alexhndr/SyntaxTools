#include "location_builder.h"


stLocationBuilder& stLocationBuilder::AddItem(const stLocation& location) {
    if (!startPoint
        || location.GetStartPoint().indexOfChr < startPoint->indexOfChr) {
        startPoint = location.GetStartPoint();
    }
    
    if (!endPoint
        || location.GetEndPoint().indexOfChr > endPoint->indexOfChr) {
        endPoint = location.GetEndPoint();
    }
    
    return *this;
}


std::optional<stLocation> stLocationBuilder::Build() const {
    return startPoint
        && endPoint ? stLocation(*startPoint, *endPoint) : std::optional<stLocation>();
}
