#include "../../ast_node/ast_node_factory.h"
#include "../helpers/from_token.h"
#include "single_semicolon.h"


bool stPrSingleSemicolon::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    if (!ftSemicolon.Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateSingleSemicolon());
    astNode->SetTkSemicolon(ftSemicolon.GetToken());
    return true;
}


void stPrSingleSemicolon::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
