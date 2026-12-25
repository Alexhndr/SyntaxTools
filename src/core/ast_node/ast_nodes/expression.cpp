#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "add_sub_expression.h"
#include "await_expression.h"
#include "call_expression.h"
#include "comparison_expression.h"
#include "conditional_expression.h"
#include "conjunction_expression.h"
#include "disjunction_expression.h"
#include "expression.h"
#include "member_access_expression.h"
#include "mul_div_expression.h"
#include "negation_expression.h"
#include "new_expression.h"
#include "parenthesis_expression.h"
#include "subscript_expression.h"
#include "unary_expression.h"
#include "value.h"


stConstOptRef<stAnAddSubExpression> stAnExpression::Parent::AsAddSubExpressionConst() const {
    if (type != stAstNode::Type::addSubExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnAddSubExpression> stAnExpression::Parent::AsAddSubExpression() {
    if (type != stAstNode::Type::addSubExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnExpression::Parent::StoreAddSubExpression(stAnAddSubExpression* value_) {
    type = stAstNode::Type::addSubExpression;
    value = value_;
}


stConstOptRef<stAnArgumentListFragment> stAnExpression::Parent::AsArgumentListFragmentConst() const {
    if (type != stAstNode::Type::argumentListFragment) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnArgumentListFragment> stAnExpression::Parent::AsArgumentListFragment() {
    if (type != stAstNode::Type::argumentListFragment) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnExpression::Parent::StoreArgumentListFragment(stAnArgumentListFragment* value_) {
    type = stAstNode::Type::argumentListFragment;
    value = value_;
}


stConstOptRef<stAnArgumentListFragmentElement> stAnExpression::Parent::AsArgumentListFragmentElementConst() const {
    if (type != stAstNode::Type::argumentListFragmentElement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnArgumentListFragmentElement> stAnExpression::Parent::AsArgumentListFragmentElement() {
    if (type != stAstNode::Type::argumentListFragmentElement) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnExpression::Parent::StoreArgumentListFragmentElement(stAnArgumentListFragmentElement* value_) {
    type = stAstNode::Type::argumentListFragmentElement;
    value = value_;
}


stConstOptRef<stAnAwaitExpression> stAnExpression::Parent::AsAwaitExpressionConst() const {
    if (type != stAstNode::Type::awaitExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnAwaitExpression> stAnExpression::Parent::AsAwaitExpression() {
    if (type != stAstNode::Type::awaitExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnExpression::Parent::StoreAwaitExpression(stAnAwaitExpression* value_) {
    type = stAstNode::Type::awaitExpression;
    value = value_;
}


stConstOptRef<stAnAwaitStatement> stAnExpression::Parent::AsAwaitStatementConst() const {
    if (type != stAstNode::Type::awaitStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnAwaitStatement> stAnExpression::Parent::AsAwaitStatement() {
    if (type != stAstNode::Type::awaitStatement) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnExpression::Parent::StoreAwaitStatement(stAnAwaitStatement* value_) {
    type = stAstNode::Type::awaitStatement;
    value = value_;
}


stConstOptRef<stAnComparisonExpression> stAnExpression::Parent::AsComparisonExpressionConst() const {
    if (type != stAstNode::Type::comparisonExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnComparisonExpression> stAnExpression::Parent::AsComparisonExpression() {
    if (type != stAstNode::Type::comparisonExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnExpression::Parent::StoreComparisonExpression(stAnComparisonExpression* value_) {
    type = stAstNode::Type::comparisonExpression;
    value = value_;
}


stConstOptRef<stAnConditionalExpression> stAnExpression::Parent::AsConditionalExpressionConst() const {
    if (type != stAstNode::Type::conditionalExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


stOptRef<stAnConditionalExpression> stAnExpression::Parent::AsConditionalExpression() {
    if (type != stAstNode::Type::conditionalExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


void stAnExpression::Parent::StoreConditionalExpression(stAnConditionalExpression* value_) {
    type = stAstNode::Type::conditionalExpression;
    value = value_;
}


stConstOptRef<stAnConjunctionExpression> stAnExpression::Parent::AsConjunctionExpressionConst() const {
    if (type != stAstNode::Type::conjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


stOptRef<stAnConjunctionExpression> stAnExpression::Parent::AsConjunctionExpression() {
    if (type != stAstNode::Type::conjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


void stAnExpression::Parent::StoreConjunctionExpression(stAnConjunctionExpression* value_) {
    type = stAstNode::Type::conjunctionExpression;
    value = value_;
}


stConstOptRef<stAnDisjunctionExpression> stAnExpression::Parent::AsDisjunctionExpressionConst() const {
    if (type != stAstNode::Type::disjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


stOptRef<stAnDisjunctionExpression> stAnExpression::Parent::AsDisjunctionExpression() {
    if (type != stAstNode::Type::disjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


void stAnExpression::Parent::StoreDisjunctionExpression(stAnDisjunctionExpression* value_) {
    type = stAstNode::Type::disjunctionExpression;
    value = value_;
}


stConstOptRef<stAnExecuteStatement> stAnExpression::Parent::AsExecuteStatementConst() const {
    if (type != stAstNode::Type::executeStatement) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


stOptRef<stAnExecuteStatement> stAnExpression::Parent::AsExecuteStatement() {
    if (type != stAstNode::Type::executeStatement) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


void stAnExpression::Parent::StoreExecuteStatement(stAnExecuteStatement* value_) {
    type = stAstNode::Type::executeStatement;
    value = value_;
}


stConstOptRef<stAnForEachLoop> stAnExpression::Parent::AsForEachLoopConst() const {
    if (type != stAstNode::Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


stOptRef<stAnForEachLoop> stAnExpression::Parent::AsForEachLoop() {
    if (type != stAstNode::Type::forEachLoop) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


void stAnExpression::Parent::StoreForEachLoop(stAnForEachLoop* value_) {
    type = stAstNode::Type::forEachLoop;
    value = value_;
}


stConstOptRef<stAnForToLoop> stAnExpression::Parent::AsForToLoopConst() const {
    if (type != stAstNode::Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


stOptRef<stAnForToLoop> stAnExpression::Parent::AsForToLoop() {
    if (type != stAstNode::Type::forToLoop) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


void stAnExpression::Parent::StoreForToLoop(stAnForToLoop* value_) {
    type = stAstNode::Type::forToLoop;
    value = value_;
}


stConstOptRef<stAnIfStatement> stAnExpression::Parent::AsIfStatementConst() const {
    if (type != stAstNode::Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


stOptRef<stAnIfStatement> stAnExpression::Parent::AsIfStatement() {
    if (type != stAstNode::Type::ifStatement) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


void stAnExpression::Parent::StoreIfStatement(stAnIfStatement* value_) {
    type = stAstNode::Type::ifStatement;
    value = value_;
}


stConstOptRef<stAnIfStatementElseIfBranch> stAnExpression::Parent::AsIfStatementElseIfBranchConst() const {
    if (type != stAstNode::Type::ifStatementElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


stOptRef<stAnIfStatementElseIfBranch> stAnExpression::Parent::AsIfStatementElseIfBranch() {
    if (type != stAstNode::Type::ifStatementElseIfBranch) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


void stAnExpression::Parent::StoreIfStatementElseIfBranch(stAnIfStatementElseIfBranch* value_) {
    type = stAstNode::Type::ifStatementElseIfBranch;
    value = value_;
}


stConstOptRef<stAnMulDivExpression> stAnExpression::Parent::AsMulDivExpressionConst() const {
    if (type != stAstNode::Type::mulDivExpression) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


stOptRef<stAnMulDivExpression> stAnExpression::Parent::AsMulDivExpression() {
    if (type != stAstNode::Type::mulDivExpression) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


void stAnExpression::Parent::StoreMulDivExpression(stAnMulDivExpression* value_) {
    type = stAstNode::Type::mulDivExpression;
    value = value_;
}


stConstOptRef<stAnNegationExpression> stAnExpression::Parent::AsNegationExpressionConst() const {
    if (type != stAstNode::Type::negationExpression) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


stOptRef<stAnNegationExpression> stAnExpression::Parent::AsNegationExpression() {
    if (type != stAstNode::Type::negationExpression) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


void stAnExpression::Parent::StoreNegationExpression(stAnNegationExpression* value_) {
    type = stAstNode::Type::negationExpression;
    value = value_;
}


stConstOptRef<stAnParenthesisExpression> stAnExpression::Parent::AsParenthesisExpressionConst() const {
    if (type != stAstNode::Type::parenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<17>(value);
}


stOptRef<stAnParenthesisExpression> stAnExpression::Parent::AsParenthesisExpression() {
    if (type != stAstNode::Type::parenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<17>(value);
}


void stAnExpression::Parent::StoreParenthesisExpression(stAnParenthesisExpression* value_) {
    type = stAstNode::Type::parenthesisExpression;
    value = value_;
}


stConstOptRef<stAnRaiseStatement> stAnExpression::Parent::AsRaiseStatementConst() const {
    if (type != stAstNode::Type::raiseStatement) {
        return std::nullopt;
    }
    
    return std::get<18>(value);
}


stOptRef<stAnRaiseStatement> stAnExpression::Parent::AsRaiseStatement() {
    if (type != stAstNode::Type::raiseStatement) {
        return std::nullopt;
    }
    
    return std::get<18>(value);
}


void stAnExpression::Parent::StoreRaiseStatement(stAnRaiseStatement* value_) {
    type = stAstNode::Type::raiseStatement;
    value = value_;
}


stConstOptRef<stAnReturnStatement> stAnExpression::Parent::AsReturnStatementConst() const {
    if (type != stAstNode::Type::returnStatement) {
        return std::nullopt;
    }
    
    return std::get<19>(value);
}


stOptRef<stAnReturnStatement> stAnExpression::Parent::AsReturnStatement() {
    if (type != stAstNode::Type::returnStatement) {
        return std::nullopt;
    }
    
    return std::get<19>(value);
}


void stAnExpression::Parent::StoreReturnStatement(stAnReturnStatement* value_) {
    type = stAstNode::Type::returnStatement;
    value = value_;
}


stConstOptRef<stAnSettingStatement> stAnExpression::Parent::AsSettingStatementConst() const {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<20>(value);
}


stOptRef<stAnSettingStatement> stAnExpression::Parent::AsSettingStatement() {
    if (type != stAstNode::Type::settingStatement) {
        return std::nullopt;
    }
    
    return std::get<20>(value);
}


void stAnExpression::Parent::StoreSettingStatement(stAnSettingStatement* value_) {
    type = stAstNode::Type::settingStatement;
    value = value_;
}


stConstOptRef<stAnSubscriptFragment> stAnExpression::Parent::AsSubscriptFragmentConst() const {
    if (type != stAstNode::Type::subscriptFragment) {
        return std::nullopt;
    }
    
    return std::get<21>(value);
}


stOptRef<stAnSubscriptFragment> stAnExpression::Parent::AsSubscriptFragment() {
    if (type != stAstNode::Type::subscriptFragment) {
        return std::nullopt;
    }
    
    return std::get<21>(value);
}


void stAnExpression::Parent::StoreSubscriptFragment(stAnSubscriptFragment* value_) {
    type = stAstNode::Type::subscriptFragment;
    value = value_;
}


stConstOptRef<stAnUnaryExpression> stAnExpression::Parent::AsUnaryExpressionConst() const {
    if (type != stAstNode::Type::unaryExpression) {
        return std::nullopt;
    }
    
    return std::get<22>(value);
}


stOptRef<stAnUnaryExpression> stAnExpression::Parent::AsUnaryExpression() {
    if (type != stAstNode::Type::unaryExpression) {
        return std::nullopt;
    }
    
    return std::get<22>(value);
}


void stAnExpression::Parent::StoreUnaryExpression(stAnUnaryExpression* value_) {
    type = stAstNode::Type::unaryExpression;
    value = value_;
}


stConstOptRef<stAnWhileLoop> stAnExpression::Parent::AsWhileLoopConst() const {
    if (type != stAstNode::Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<23>(value);
}


stOptRef<stAnWhileLoop> stAnExpression::Parent::AsWhileLoop() {
    if (type != stAstNode::Type::whileLoop) {
        return std::nullopt;
    }
    
    return std::get<23>(value);
}


void stAnExpression::Parent::StoreWhileLoop(stAnWhileLoop* value_) {
    type = stAstNode::Type::whileLoop;
    value = value_;
}


void stAnExpression::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stConstOptRef<stAnAddSubExpression> stAnExpression::Value::AsAddSubExpressionConst() const {
    if (type != Type::addSubExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnAddSubExpression> stAnExpression::Value::AsAddSubExpression() {
    if (type != Type::addSubExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnExpression::Value::StoreAddSubExpression(stPoolUniquePtr<stAnAddSubExpression> value_) {
    type = Type::addSubExpression;
    value = std::move(value_);
}


stConstOptRef<stAnAwaitExpression> stAnExpression::Value::AsAwaitExpressionConst() const {
    if (type != Type::awaitExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnAwaitExpression> stAnExpression::Value::AsAwaitExpression() {
    if (type != Type::awaitExpression) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnExpression::Value::StoreAwaitExpression(stPoolUniquePtr<stAnAwaitExpression> value_) {
    type = Type::awaitExpression;
    value = std::move(value_);
}


stConstOptRef<stAnCallExpression> stAnExpression::Value::AsCallExpressionConst() const {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnCallExpression> stAnExpression::Value::AsCallExpression() {
    if (type != Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnExpression::Value::StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_) {
    type = Type::callExpression;
    value = std::move(value_);
}


stConstOptRef<stAnComparisonExpression> stAnExpression::Value::AsComparisonExpressionConst() const {
    if (type != Type::comparisonExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


stOptRef<stAnComparisonExpression> stAnExpression::Value::AsComparisonExpression() {
    if (type != Type::comparisonExpression) {
        return std::nullopt;
    }
    
    return std::get<4>(value);
}


void stAnExpression::Value::StoreComparisonExpression(stPoolUniquePtr<stAnComparisonExpression> value_) {
    type = Type::comparisonExpression;
    value = std::move(value_);
}


stConstOptRef<stAnConditionalExpression> stAnExpression::Value::AsConditionalExpressionConst() const {
    if (type != Type::conditionalExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


stOptRef<stAnConditionalExpression> stAnExpression::Value::AsConditionalExpression() {
    if (type != Type::conditionalExpression) {
        return std::nullopt;
    }
    
    return std::get<5>(value);
}


void stAnExpression::Value::StoreConditionalExpression(stPoolUniquePtr<stAnConditionalExpression> value_) {
    type = Type::conditionalExpression;
    value = std::move(value_);
}


stConstOptRef<stAnConjunctionExpression> stAnExpression::Value::AsConjunctionExpressionConst() const {
    if (type != Type::conjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


stOptRef<stAnConjunctionExpression> stAnExpression::Value::AsConjunctionExpression() {
    if (type != Type::conjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<6>(value);
}


void stAnExpression::Value::StoreConjunctionExpression(stPoolUniquePtr<stAnConjunctionExpression> value_) {
    type = Type::conjunctionExpression;
    value = std::move(value_);
}


stConstOptRef<stAnDisjunctionExpression> stAnExpression::Value::AsDisjunctionExpressionConst() const {
    if (type != Type::disjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


stOptRef<stAnDisjunctionExpression> stAnExpression::Value::AsDisjunctionExpression() {
    if (type != Type::disjunctionExpression) {
        return std::nullopt;
    }
    
    return std::get<7>(value);
}


void stAnExpression::Value::StoreDisjunctionExpression(stPoolUniquePtr<stAnDisjunctionExpression> value_) {
    type = Type::disjunctionExpression;
    value = std::move(value_);
}


stConstOptRef<stToken> stAnExpression::Value::AsIdentifierConst() const {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


stOptRef<stToken> stAnExpression::Value::AsIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<8>(value);
}


void stAnExpression::Value::StoreIdentifier(const stToken& token_) {
    if (token_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = token_;
}


stConstOptRef<stAnMemberAccessExpression> stAnExpression::Value::AsMemberAccessExpressionConst() const {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


stOptRef<stAnMemberAccessExpression> stAnExpression::Value::AsMemberAccessExpression() {
    if (type != Type::memberAccessExpression) {
        return std::nullopt;
    }
    
    return std::get<9>(value);
}


void stAnExpression::Value::StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_) {
    type = Type::memberAccessExpression;
    value = std::move(value_);
}


stConstOptRef<stAnMulDivExpression> stAnExpression::Value::AsMulDivExpressionConst() const {
    if (type != Type::mulDivExpression) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


stOptRef<stAnMulDivExpression> stAnExpression::Value::AsMulDivExpression() {
    if (type != Type::mulDivExpression) {
        return std::nullopt;
    }
    
    return std::get<10>(value);
}


void stAnExpression::Value::StoreMulDivExpression(stPoolUniquePtr<stAnMulDivExpression> value_) {
    type = Type::mulDivExpression;
    value = std::move(value_);
}


stConstOptRef<stAnNegationExpression> stAnExpression::Value::AsNegationExpressionConst() const {
    if (type != Type::negationExpression) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


stOptRef<stAnNegationExpression> stAnExpression::Value::AsNegationExpression() {
    if (type != Type::negationExpression) {
        return std::nullopt;
    }
    
    return std::get<11>(value);
}


void stAnExpression::Value::StoreNegationExpression(stPoolUniquePtr<stAnNegationExpression> value_) {
    type = Type::negationExpression;
    value = std::move(value_);
}


stConstOptRef<stAnNewExpression> stAnExpression::Value::AsNewExpressionConst() const {
    if (type != Type::newExpression) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


stOptRef<stAnNewExpression> stAnExpression::Value::AsNewExpression() {
    if (type != Type::newExpression) {
        return std::nullopt;
    }
    
    return std::get<12>(value);
}


void stAnExpression::Value::StoreNewExpression(stPoolUniquePtr<stAnNewExpression> value_) {
    type = Type::newExpression;
    value = std::move(value_);
}


stConstOptRef<stAnParenthesisExpression> stAnExpression::Value::AsParenthesisExpressionConst() const {
    if (type != Type::parenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


stOptRef<stAnParenthesisExpression> stAnExpression::Value::AsParenthesisExpression() {
    if (type != Type::parenthesisExpression) {
        return std::nullopt;
    }
    
    return std::get<13>(value);
}


void stAnExpression::Value::StoreParenthesisExpression(stPoolUniquePtr<stAnParenthesisExpression> value_) {
    type = Type::parenthesisExpression;
    value = std::move(value_);
}


stConstOptRef<stAnSubscriptExpression> stAnExpression::Value::AsSubscriptExpressionConst() const {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


stOptRef<stAnSubscriptExpression> stAnExpression::Value::AsSubscriptExpression() {
    if (type != Type::subscriptExpression) {
        return std::nullopt;
    }
    
    return std::get<14>(value);
}


void stAnExpression::Value::StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_) {
    type = Type::subscriptExpression;
    value = std::move(value_);
}


stConstOptRef<stAnUnaryExpression> stAnExpression::Value::AsUnaryExpressionConst() const {
    if (type != Type::unaryExpression) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


stOptRef<stAnUnaryExpression> stAnExpression::Value::AsUnaryExpression() {
    if (type != Type::unaryExpression) {
        return std::nullopt;
    }
    
    return std::get<15>(value);
}


void stAnExpression::Value::StoreUnaryExpression(stPoolUniquePtr<stAnUnaryExpression> value_) {
    type = Type::unaryExpression;
    value = std::move(value_);
}


stConstOptRef<stAnValue> stAnExpression::Value::AsValueConst() const {
    if (type != Type::value) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


stOptRef<stAnValue> stAnExpression::Value::AsValue() {
    if (type != Type::value) {
        return std::nullopt;
    }
    
    return std::get<16>(value);
}


void stAnExpression::Value::StoreValue(stPoolUniquePtr<stAnValue> value_) {
    type = Type::value;
    value = std::move(value_);
}


void stAnExpression::Value::Reset() {
    type = Type::none;
    value = std::monostate();
}


stAnExpression::stAnExpression() {
    type = Type::expression;
}


void stAnExpression::AcceptConst(stConstAstNodeVisitor& visitor) const {
    switch (value.GetType()) {
    case Value::Type::addSubExpression:
        if (!value.AsAddSubExpressionConst().HasRef()) {
            break;
        }
        
        value.AsAddSubExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::awaitExpression:
        if (!value.AsAwaitExpressionConst().HasRef()) {
            break;
        }
        
        value.AsAwaitExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::callExpression:
        if (!value.AsCallExpressionConst().HasRef()) {
            break;
        }
        
        value.AsCallExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::comparisonExpression:
        if (!value.AsComparisonExpressionConst().HasRef()) {
            break;
        }
        
        value.AsComparisonExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::conditionalExpression:
        if (!value.AsConditionalExpressionConst().HasRef()) {
            break;
        }
        
        value.AsConditionalExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::conjunctionExpression:
        if (!value.AsConjunctionExpressionConst().HasRef()) {
            break;
        }
        
        value.AsConjunctionExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::disjunctionExpression:
        if (!value.AsDisjunctionExpressionConst().HasRef()) {
            break;
        }
        
        value.AsDisjunctionExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::memberAccessExpression:
        if (!value.AsMemberAccessExpressionConst().HasRef()) {
            break;
        }
        
        value.AsMemberAccessExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::mulDivExpression:
        if (!value.AsMulDivExpressionConst().HasRef()) {
            break;
        }
        
        value.AsMulDivExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::negationExpression:
        if (!value.AsNegationExpressionConst().HasRef()) {
            break;
        }
        
        value.AsNegationExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::newExpression:
        if (!value.AsNewExpressionConst().HasRef()) {
            break;
        }
        
        value.AsNewExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::parenthesisExpression:
        if (!value.AsParenthesisExpressionConst().HasRef()) {
            break;
        }
        
        value.AsParenthesisExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::subscriptExpression:
        if (!value.AsSubscriptExpressionConst().HasRef()) {
            break;
        }
        
        value.AsSubscriptExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::unaryExpression:
        if (!value.AsUnaryExpressionConst().HasRef()) {
            break;
        }
        
        value.AsUnaryExpressionConst().Ref().AcceptConst(visitor);
        break;
    
    case Value::Type::value:
        if (!value.AsValueConst().HasRef()) {
            break;
        }
        
        value.AsValueConst().Ref().AcceptConst(visitor);
        break;
    }
    
    visitor.VisitExpression(*this);
}


void stAnExpression::Accept(stAstNodeVisitor& visitor) {
    switch (value.GetType()) {
    case Value::Type::addSubExpression:
        if (!value.AsAddSubExpression().HasRef()) {
            break;
        }
        
        value.AsAddSubExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::awaitExpression:
        if (!value.AsAwaitExpression().HasRef()) {
            break;
        }
        
        value.AsAwaitExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::callExpression:
        if (!value.AsCallExpression().HasRef()) {
            break;
        }
        
        value.AsCallExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::comparisonExpression:
        if (!value.AsComparisonExpression().HasRef()) {
            break;
        }
        
        value.AsComparisonExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::conditionalExpression:
        if (!value.AsConditionalExpression().HasRef()) {
            break;
        }
        
        value.AsConditionalExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::conjunctionExpression:
        if (!value.AsConjunctionExpression().HasRef()) {
            break;
        }
        
        value.AsConjunctionExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::disjunctionExpression:
        if (!value.AsDisjunctionExpression().HasRef()) {
            break;
        }
        
        value.AsDisjunctionExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::memberAccessExpression:
        if (!value.AsMemberAccessExpression().HasRef()) {
            break;
        }
        
        value.AsMemberAccessExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::mulDivExpression:
        if (!value.AsMulDivExpression().HasRef()) {
            break;
        }
        
        value.AsMulDivExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::negationExpression:
        if (!value.AsNegationExpression().HasRef()) {
            break;
        }
        
        value.AsNegationExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::newExpression:
        if (!value.AsNewExpression().HasRef()) {
            break;
        }
        
        value.AsNewExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::parenthesisExpression:
        if (!value.AsParenthesisExpression().HasRef()) {
            break;
        }
        
        value.AsParenthesisExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::subscriptExpression:
        if (!value.AsSubscriptExpression().HasRef()) {
            break;
        }
        
        value.AsSubscriptExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::unaryExpression:
        if (!value.AsUnaryExpression().HasRef()) {
            break;
        }
        
        value.AsUnaryExpression().Ref().Accept(visitor);
        break;
    
    case Value::Type::value:
        if (!value.AsValue().HasRef()) {
            break;
        }
        
        value.AsValue().Ref().Accept(visitor);
        break;
    }
    
    visitor.VisitExpression(*this);
}
