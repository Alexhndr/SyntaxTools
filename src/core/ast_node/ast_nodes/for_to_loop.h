#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FOR_TO_LOOP_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FOR_TO_LOOP_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlock;
class stAnBlockElement;
class stAnExpression;


// 'For-To'-loop block
//
// Example:
//     For VariableA = 0 To 10 Do
//         
//     EndDo;
class stAnForToLoop final : public stAstNode {
public:
    explicit stAnForToLoop();
    ~stAnForToLoop() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkForConst() const { return tkFor; }
    stToken& GetTkFor() { return tkFor; }
    void SetTkFor(const stToken& tkFor_) { tkFor = tkFor_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    const stToken& GetTkEqualsConst() const { return tkEquals; }
    stToken& GetTkEquals() { return tkEquals; }
    void SetTkEquals(const stToken& tkEquals_) { tkEquals = tkEquals_; }
    
    stConstOptRef<stAnExpression> GetExpressionAConst() const { return expressionA; }
    stOptRef<stAnExpression> GetExpressionA() { return expressionA; }
    void SetExpressionA(stPoolUniquePtr<stAnExpression> expression) { expressionA = std::move(expression); }
    
    const stToken& GetTkToConst() const { return tkTo; }
    stToken& GetTkTo() { return tkTo; }
    void SetTkTo(const stToken& tkTo_) { tkTo = tkTo_; }
    
    stConstOptRef<stAnExpression> GetExpressionBConst() const { return expressionB; }
    stOptRef<stAnExpression> GetExpressionB() { return expressionB; }
    void SetExpressionB(stPoolUniquePtr<stAnExpression> expression) { expressionB = std::move(expression); }
    
    const stToken& GetTkDoConst() const { return tkDo; }
    stToken& GetTkDo() { return tkDo; }
    void SetTkDo(const stToken& tkDo_) { tkDo = tkDo_; }
    
    stConstOptRef<stAnBlock> GetBlockConst() const { return block; }
    stOptRef<stAnBlock> GetBlock() { return block; }
    void SetBlock(stPoolUniquePtr<stAnBlock> block_) { block = std::move(block_); }
    
    const stToken& GetTkEndDoConst() const { return tkEndDo; }
    stToken& GetTkEndDo() { return tkEndDo; }
    void SetTkEndDo(const stToken& tkEndDo_) { tkEndDo = tkEndDo_; }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkFor;
    stToken tkIdentifier;
    stToken tkEquals;
    stPoolUniquePtr<stAnExpression> expressionA;
    stToken tkTo;
    stPoolUniquePtr<stAnExpression> expressionB;
    stToken tkDo;
    stPoolUniquePtr<stAnBlock> block;
    stToken tkEndDo;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_FOR_TO_LOOP_H
