#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_EXPRESSION_H


#include <variant>

#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnArgumentListFragment;
class stAnCallStatement;
class stAnExpression;
class stAnMemberAccessExpression;
class stAnSettingStatement;
class stAnSubscriptExpression;


// Expression that allows to apply to a method of an expression
//
// Example:
//     VariableA.MethodA()
class stAnCallExpression final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnCallStatement> AsCallStatementConst() const;
        stOptRef<stAnCallStatement> AsCallStatement();
        void StoreCallStatement(stAnCallStatement* value_);
        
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
            stAnCallStatement*,
            stAnExpression*,
            stAnMemberAccessExpression*,
            stAnSettingStatement*,
            stAnSubscriptExpression*> value = std::monostate();
    };
    
    
    class Operand final {
    public:
        enum class Type {
            none,                  // Empty type
            identifier,            // Identifier
            memberAccessExpression // Element of 'stAnMemberAccessExpression' class
        };
        
        explicit Operand() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsIdentifierConst() const;
        stOptRef<stToken> AsIdentifier();
        void StoreIdentifier(const stToken& value_);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stToken,
            stPoolUniquePtr<stAnMemberAccessExpression>> value = std::monostate();
    };
    
    
    explicit stAnCallExpression();
    ~stAnCallExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const Operand& GetOperandConst() const { return operand; }
    Operand& GetOperand() { return operand; }
    void SetOperand(Operand&& operand_) { operand = std::move(operand_); }
    
    stConstOptRef<stAnArgumentListFragment> GetArgumentListFragmentConst() const { return argumentListFragment; }
    stOptRef<stAnArgumentListFragment> GetArgumentListFragment() { return argumentListFragment; }
    void SetArgumentListFragment(stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment_) {
        argumentListFragment = std::move(argumentListFragment_); }

private:
    Parent parent;
    Operand operand;
    stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_CALL_EXPRESSION_H
