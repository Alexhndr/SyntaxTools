#include <fstream>
#include <iostream>
#include <iterator>
#include <string>

#include "function_collector.h"
#include "function_data.h"
#include "function_printer.h"


static const char* fullFilePath =
    "C:/Users/Alexandr/Projects/SyntaxTools/SyntaxTools/examples/function_collector/input.txt";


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


bool exFillFunctionData(const std::wstring& inputString, exFunctionData& functionData) {
    exFunctionCollector functionCollector;
    std::wstring errorString;
    
    if (!functionCollector.CollectFunctions(inputString, functionData, errorString)) {
        std::wcout << L"Can't fill the AST by the code from the file \"" << fullFilePath << L"\":" << std::endl;
        std::wcout << errorString << std::endl;
        return false;
    }
    
    return true;
}


void exPrintFunctionData(const exFunctionData& functionData) {
    const exFunctionPrinter functionPrinter;
    functionPrinter.PrintFunctionData(functionData);
}


int main([[maybe_unused]] int argc, [[maybe_unused]] char* argv[]) {
    std::wstring inputString;
    if (!exFillInputString(inputString)) {
        return 0;
    }
    
    exFunctionData functionData;
    if (!exFillFunctionData(inputString, functionData)) {
        return 0;
    }
    
    exPrintFunctionData(functionData);
    return 0;
}
