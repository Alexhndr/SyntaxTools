#ifndef EXAMPLES_IDENTIFIER_PRINTER_H
#define EXAMPLES_IDENTIFIER_PRINTER_H


#include "identifier_data.h"


class exIdentifierPrinter final {
public:
    explicit exIdentifierPrinter() = default;
    void PrintIdentifierData(const exIdentifierData& identifierData) const;
};


#endif // EXAMPLES_IDENTIFIER_PRINTER_H
