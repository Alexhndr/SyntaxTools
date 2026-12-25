#ifndef EXAMPLES_IDENTIFIER_COLLECTOR_H
#define EXAMPLES_IDENTIFIER_COLLECTOR_H


#include "identifier_data.h"


class exIdentifierCollector final {
public:
    explicit exIdentifierCollector() = default;
    bool CollectIdentifiers(const std::wstring& inputString, exIdentifierData& identifierData,
        std::wstring& errorString) const;
};


#endif // EXAMPLES_IDENTIFIER_COLLECTOR_H
