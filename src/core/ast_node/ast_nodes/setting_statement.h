#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SETTING_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SETTING_STATEMENT_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnCallExpression;
class stAnExpression;
class stAnMemberAccessExpression;
class stAnSubscriptExpression;


// Statement that allows to set an expression value to another expression
//
// Example:
//     VariableA = 0;
class stAnSettingStatement final : public stAstNode {
public:
    class Operand final {
    public:
        enum class Type {
            none,                   // Empty type
            callExpression,         // Element of 'stAnCallExpression' class
            identifier,             // Identifier
            memberAccessExpression, // Element of 'stAnMemberAccessExpression' class
            subscriptExpression     // Element of 'stAnSubscriptExpression' class
        };
        
        explicit Operand() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnCallExpression> AsCallExpressionConst() const;
        stOptRef<stAnCallExpression> AsCallExpression();
        void StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_);
        
        stConstOptRef<stToken> AsIdentifierConst() const;
        stOptRef<stToken> AsIdentifier();
        void StoreIdentifier(const stToken& value_);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_);
        
        stConstOptRef<stAnSubscriptExpression> AsSubscriptExpressionConst() const;
        stOptRef<stAnSubscriptExpression> AsSubscriptExpression();
        void StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnCallExpression>,
            stToken,
            stPoolUniquePtr<stAnMemberAccessExpression>,
            stPoolUniquePtr<stAnSubscriptExpression>> value = std::monostate();
    };
    
    
    explicit stAnSettingStatement();
    ~stAnSettingStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const Operand& GetOperandConst() const { return operand; }
    Operand& GetOperand() { return operand; }
    void SetOperand(Operand&& operand_) { operand = std::move(operand_); }
    
    const stToken& GetTkEqualsConst() const { return tkEquals; }
    stToken& GetTkEquals() { return tkEquals; }
    void SetTkEquals(const stToken& tkEquals_) { tkEquals = tkEquals_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    Operand operand;
    stToken tkEquals;
    stPoolUniquePtr<stAnExpression> expression;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SETTING_STATEMENT_H
