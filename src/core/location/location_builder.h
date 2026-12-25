#ifndef SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_BUILDER_H
#define SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_BUILDER_H


#include "../common/const_opt_ref.h"
#include "location.h"


class stLocationBuilder final {
public:
    explicit stLocationBuilder() = default;
    stLocationBuilder& AddItem(const stLocation& location);
    std::optional<stLocation> Build() const;

private:
    std::optional<stLocationStartPoint> startPoint = std::nullopt;
    std::optional<stLocationEndPoint> endPoint = std::nullopt;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LOCATION_LOCATION_BUILDER_H
