#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_EXPRESSION_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnCallExpression;
class stAnExpression;
class stAnMemberAccessExpression;
class stAnSettingStatement;
class stAnSubscriptFragment;


// Expression that allows to apply to an element of a container by some key with left square bracket and right square
// bracket
//
// Example:
//     VariableA[10]
class stAnSubscriptExpression final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnExpression> AsExpressionConst() const;
        stOptRef<stAnExpression> AsExpression();
        void StoreExpression(stAnExpression* value_);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stAnMemberAccessExpression* value_);
        
        stConstOptRef<stAnSettingStatement> AsSettingStatementConst() const;
        stOptRef<stAnSettingStatement> AsSettingStatement();
        void StoreSettingStatement(stAnSettingStatement* value_);
        
        stConstOptRef<stAnSubscriptExpression> AsSubscriptExpressionConst() const;
        stOptRef<stAnSubscriptExpression> AsSubscriptExpression();
        void StoreSubscriptExpression(stAnSubscriptExpression* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnExpression*,
            stAnMemberAccessExpression*,
            stAnSettingStatement*,
            stAnSubscriptExpression*> value = std::monostate();
    };
    
    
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
    
    
    explicit stAnSubscriptExpression();
    ~stAnSubscriptExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const Operand& GetOperandConst() const { return operand; }
    Operand& GetOperand() { return operand; }
    void SetOperand(Operand&& operand_) { operand = std::move(operand_); }
    
    stConstOptRef<stAnSubscriptFragment> GetSubscriptFragmentConst() const { return subscriptFragment; }
    stOptRef<stAnSubscriptFragment> GetSubscriptFragment() { return subscriptFragment; }
    void SetSubscriptFragment(stPoolUniquePtr<stAnSubscriptFragment> subscriptFragment_) {
        subscriptFragment = std::move(subscriptFragment_); }

private:
    Parent parent;
    Operand operand;
    stPoolUniquePtr<stAnSubscriptFragment> subscriptFragment;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_SUBSCRIPT_EXPRESSION_H
