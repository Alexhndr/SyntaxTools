#include "../../ast_node/ast_node_factory.h"
#include "../helpers/from_token.h"
#include "multiline_string_element.h"


bool stPrMultilineStringElement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftStringContinuation(stTokenType::stringContinuation);
    if (!ftStringContinuation.Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateMultilineStringElement());
    astNode->SetTkContinuation(ftStringContinuation.GetToken());
    return true;
}


void stPrMultilineStringElement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
