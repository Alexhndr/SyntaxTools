#ifndef EXAMPLES_IDENTIFIER_DATA_H
#define EXAMPLES_IDENTIFIER_DATA_H


#include <map>
#include <string>
#include <vector>
#include <utility>


struct exIdentifierData final {
    
    struct Record {
        Record(const std::wstring& representation_, const uint32_t lineNumber_, const uint32_t indexOfFirstChrAtLine_)
            : representation(representation_),
            lineNumber(lineNumber_),
            indexOfFirstChrAtLine(indexOfFirstChrAtLine_) {
        }
        
        std::wstring representation;
        uint32_t lineNumber = 0u;
        uint32_t indexOfFirstChrAtLine = 0u;
    };
    
    using Records = std::vector<Record>;
    using Category = std::pair<std::wstring, Records>;
    
    std::map<std::wstring, Records> data;
};


#endif // EXAMPLES_IDENTIFIER_DATA_H
