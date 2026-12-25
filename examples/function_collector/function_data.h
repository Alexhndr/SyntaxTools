#ifndef EXAMPLES_FUNCTION_DATA_H
#define EXAMPLES_FUNCTION_DATA_H


#include <string>
#include <vector>


struct exFunctionData final {
    
    struct Record {
        Record(const std::wstring& signature_, const uint32_t lineNumber_, const uint32_t indexOfFirstChrAtLine_)
            : signature(signature_),
            lineNumber(lineNumber_),
            indexOfFirstChrAtLine(indexOfFirstChrAtLine_) {
        }
        
        std::wstring signature;
        uint32_t lineNumber = 0u;
        uint32_t indexOfFirstChrAtLine = 0u;
    };
    
    std::vector<Record> data;
};


#endif // EXAMPLES_FUNCTION_DATA_H
