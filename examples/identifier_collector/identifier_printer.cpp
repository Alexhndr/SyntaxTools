#include <iostream>

#include "identifier_printer.h"


void exIdentifierPrinter::PrintIdentifierData(const exIdentifierData& identifierData) const {
    if (identifierData.data.empty()) {
        std::wcout << L"No identifier was found" << std::endl;
        return;
    }
    
    // Allows to determine whether it's necessary to print a newline before a string of a category
    bool isFirstCategory = true;
    
    for (const exIdentifierData::Category& category : identifierData.data) {
        if (!isFirstCategory) {
            std::wcout << std::endl;
            std::wcout << std::endl;
        }
        else {
            isFirstCategory = false;
        }
        
        // Allows to determine whether it's necessary to print a newline before a string of a record
        bool isFirstRecord = true;
        
        std::wcout << category.first << L":" << std::endl;
        
        for (const exIdentifierData::Record& record : category.second) {
            if (!isFirstRecord) {
                std::wcout << std::endl;
            }
            else {
                isFirstRecord = false;
            }
            
            std::wcout << L"    \"" << record.representation << L"\" [line: " << record.lineNumber << L"; chr.: "
                << record.indexOfFirstChrAtLine << L"];";
        }
    }
    
    std::wcout << std::endl;
}
