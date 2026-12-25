#include <fstream>
#include <iostream>
#include <iterator>
#include <string>

#include "identifier_collector.h"
#include "identifier_data.h"
#include "identifier_printer.h"


static const char* fullFilePath =
    "C:/Users/Alexandr/Projects/SyntaxTools/SyntaxTools/examples/identifier_collector/input.txt";


bool exFillInputString(std::wstring& inputString) {
    std::wifstream fileStream = std::wifstream(fullFilePath);
    
    if (!fileStream.is_open()) {
        std::wcout << L"Can't open the file \"" << fullFilePath << L"\"" << std::endl;
        return false;
    }
    
    inputString = std::wstring(std::istreambuf_iterator<wchar_t>(fileStream),
        std::istreambuf_iterator<wchar_t>());
    fileStream.close();
    return true;
}


bool exFillIdentifierData(const std::wstring& inputString, exIdentifierData& identifierData) {
    exIdentifierCollector identifierCollector;
    std::wstring errorString;
    
    if (!identifierCollector.CollectIdentifiers(inputString, identifierData, errorString)) {
        std::wcout << L"Can't fill the AST by the code from the file \"" << fullFilePath << L"\":" << std::endl;
        std::wcout << errorString << std::endl;
        return false;
    }
    
    return true;
}


void exPrintIdentifierData(const exIdentifierData& identifierData) {
    const exIdentifierPrinter identifierPrinter;
    identifierPrinter.PrintIdentifierData(identifierData);
}


int main([[maybe_unused]] int argc, [[maybe_unused]] char* argv[]) {
    std::wstring inputString;
    if (!exFillInputString(inputString)) {
        return 0;
    }
    
    exIdentifierData identifierData;
    if (!exFillIdentifierData(inputString, identifierData)) {
        return 0;
    }
    
    exPrintIdentifierData(identifierData);
    return 0;
}
