#include "../../src/core/lexer/lexer.h"
#include "../../src/core/parser/parser.h"
#include "../common/helpers.h"
#include "helpers.h"


bool stTstFillAst(const std::wstring& string, stAst& ast) {
    stTokenStream tokenStream;
    if (!stLexer().FillTokenStream(string, tokenStream)) {
        return false;
    }
    
    if (!stParser().stTstFillAst(tokenStream, ast)) {
        return false;
    }
    
    return true;
}


void stTstVerifyAstNode(const stAstNode& astNode, const stAstNode::Type type, const stLocation& location) {
    ASSERT_EQ(astNode.GetType(), type);
    stTstVerifyLocation(astNode.GetLocation().Ref(), location);
}
