#include <iostream>

#include "function_printer.h"


void exFunctionPrinter::PrintFunctionData(const exFunctionData& functionData) const {
    if (functionData.data.empty()) {
        std::wcout << L"No function was found" << std::endl;
        return;
    }
    
    std::wcout << L"Functions:" << std::endl;
    std::wcout << std::endl;
    
    // Allows to determine whether it's necessary to print a newline before a string of a record
    bool isFirstRecord = true;
    
    for (const exFunctionData::Record& record : functionData.data) {
        if (!isFirstRecord) {
            std::wcout << std::endl;
            std::wcout << std::endl;
        }
        else {
            isFirstRecord = false;
        }
        
        std::wcout << L"\"" << record.signature << L"\" [line: " << record.lineNumber << L"; chr.: "
            << record.indexOfFirstChrAtLine << L"];";
    }
    
    std::wcout << std::endl;
}
