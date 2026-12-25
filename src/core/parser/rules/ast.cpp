#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/once_or_not.h"
#include "ast.h"
#include "block.h"


stPrAst::stPrAst(stAst* ast_)
    : ast(ast_) {
    if (!ast) {
        stThrowErrorUnreachableCode();
    }
}


bool stPrAst::CheckAstNode(stPrStreamReader& streamReader) {
    if (!ast) {
        stThrowErrorUnreachableCode();
    }
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    if (!onBlock.Check(streamReader)) {
        return false;
    }
    
    //astNode = std::move(stAstNodeFactory::CreateAst());
    ast->SetBlock(prBlock.GetAstNode());
    return true;
}


void stPrAst::Reset() {
    if (!ast) {
        stThrowErrorUnreachableCode();
    }
    
    stPrHelper::Reset();
    ast->Reset();
}
