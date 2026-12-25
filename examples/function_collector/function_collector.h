#ifndef EXAMPLES_FUNCTION_COLLECTOR_H
#define EXAMPLES_FUNCTION_COLLECTOR_H


#include "function_data.h"


class exFunctionCollector final {
public:
    explicit exFunctionCollector() = default;
    bool CollectFunctions(const std::wstring& inputString, exFunctionData& functionData,
        std::wstring& errorString) const;
};


#endif // EXAMPLES_FUNCTION_COLLECTOR_H
