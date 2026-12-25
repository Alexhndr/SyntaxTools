#include "../../src/core/core.h"

#include "identifier_collector_visitor.h"
#include "identifier_collector.h"


bool exIdentifierCollector::CollectIdentifiers(const std::wstring& inputString, exIdentifierData& identifierData,
    std::wstring& errorString) const {
    identifierData.data.clear();
    
    stTokenStream tokenStream;
    if (!stSyntaxTools::GetTokenStream(inputString, tokenStream)) {
        errorString = L"Can't parse the tokens";
        return false;
    }
    
    stAst ast;
    if (!stSyntaxTools::GetAst(tokenStream, ast)) {
        errorString = L"Can't parse the AST";
        return false;
    }
    
    exIdentifierCollectorVisitor identifierCollectorVisitor = exIdentifierCollectorVisitor(inputString, identifierData);
    ast.AcceptConst(identifierCollectorVisitor);
    return true;
}
