#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "member_expression/member_expression.h"
#include "expression_full.h"
#include "setting_statement.h"


bool stPrSettingStatement::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpression prMemberExpression;
    stPhFromToken ftEquals(stTokenType::equals);
    stPrExpressionFull prExpressionFull;
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&prMemberExpression)
        .AddHelper(&ftEquals)
        .AddHelper(&prExpressionFull)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    stAnSettingStatement::Operand operand;
    if (prMemberExpression.IsCallExpression()) {
        operand.StoreCallExpression(prMemberExpression.PopCallExpression());
    }
    else if (prMemberExpression.IsIdentifier()) {
        operand.StoreIdentifier(prMemberExpression.PopTkIdentifier());
    }
    else if (prMemberExpression.IsMemberAccessExpression()) {
        operand.StoreMemberAccessExpression(prMemberExpression.PopMemberAccessExpression());
    }
    else if (prMemberExpression.IsSubscriptExpression()) {
        operand.StoreSubscriptExpression(prMemberExpression.PopSubscriptExpression());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateSettingStatement());
    astNode->SetOperand(std::move(operand));
    astNode->SetTkEquals(ftEquals.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    
    return true;
}


void stPrSettingStatement::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
