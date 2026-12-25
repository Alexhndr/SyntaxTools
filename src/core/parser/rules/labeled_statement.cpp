#include "../../ast_node/ast_node_factory.h"
#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "labeled_statement.h"


bool stPrLabeledStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftTilde(stTokenType::tilde);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPhFromToken ftColon(stTokenType::colon);
    
    if (!stPhAddition()
        .AddHelper(&ftTilde)
        .AddHelper(&ftIdentifier)
        .AddHelper(&ftColon)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateLabeledStatement());
    astNode->SetTkTilde(ftTilde.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetTkColon(ftColon.GetToken());
    
    return true;
}


void stPrLabeledStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
