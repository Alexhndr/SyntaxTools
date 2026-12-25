#ifndef EXAMPLES_FUNCTION_PRINTER_H
#define EXAMPLES_FUNCTION_PRINTER_H


#include "function_data.h"


class exFunctionPrinter final {
public:
    explicit exFunctionPrinter() = default;
    void PrintFunctionData(const exFunctionData& functionData) const;
};


#endif // EXAMPLES_FUNCTION_PRINTER_H
