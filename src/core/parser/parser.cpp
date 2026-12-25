#include <algorithm>

#include "../ast_node/visitors/location_updater.h"
#include "../ast_node/visitors/parent_updater.h"
#include "rules/ast.h"
#include "parser.h"
#include "rule_pools.h"


static void ResetPrPools() {
    stPrGetPoolArgumentListFragmentElement().Reset();
    stPrGetPoolBlockElement().Reset();
    stPrGetPoolGlobalVarListDeclarationElement().Reset();
    stPrGetPoolIfStatementElseIfBranch().Reset();
    stPrGetPoolLocalVarListDeclarationElement().Reset();
    stPrGetPoolMemberExpressionListElement().Reset();
    stPrGetPoolMultilineStringElement().Reset();
    stPrGetPoolParameterListFragmentElement().Reset();
    stPrGetPoolPpIfBlockElseIfBranch().Reset();
    stPrGetPoolSubscriptFragment().Reset();
}


bool stParser::stTstFillAst(const stTokenStream& tokenStream, stAst& ast) {
    stTokenStream tempTokenStream;
    std::copy_if(tokenStream.begin(), tokenStream.end(), std::back_inserter(tempTokenStream),
        [](const stToken& token) {
            return token.type != stTokenType::comment
                && token.type != stTokenType::whitespace
                && token.type != stTokenType::newline;
        });
    
    if (tempTokenStream.empty()) {
        return false;
    }
    
    stPrAst prAst(&ast);
    stPrStreamReader streamReader(tempTokenStream);
    
    if (!prAst.Check(streamReader)) {
        ast.Reset();
        ResetPrPools();
        return false;
    }
    
    ResetPrPools();
    
    if (!streamReader.IsDone()) {
        ast.Reset();
        return false;
    }
    
    stLocationUpdater locationUpdater;
    ast.Accept(locationUpdater);
    
    stParentUpdater parentUpdater;
    ast.Accept(parentUpdater);
    
    return true;
}
