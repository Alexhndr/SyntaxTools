#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MEMBER_ACCESS_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MEMBER_ACCESS_EXPRESSION_H


#include <variant>

#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnAddHandlerStatement;
class stAnCallExpression;
class stAnExpression;
class stAnRemoveHandlerStatement;
class stAnSettingStatement;
class stAnSubscriptExpression;


// Expression that alllows to apply to a member of an expression
//
// Example:
//     VariableA.FieldA
class stAnMemberAccessExpression final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnAddHandlerStatement> AsAddHandlerStatementConst() const;
        stOptRef<stAnAddHandlerStatement> AsAddHandlerStatement();
        void StoreAddHandlerStatement(stAnAddHandlerStatement* value_);
        
        stConstOptRef<stAnCallExpression> AsCallExpressionConst() const;
        stOptRef<stAnCallExpression> AsCallExpression();
        void StoreCallExpression(stAnCallExpression* value_);
        
        stConstOptRef<stAnExpression> AsExpressionConst() const;
        stOptRef<stAnExpression> AsExpression();
        void StoreExpression(stAnExpression* value_);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stAnMemberAccessExpression* value_);
        
        stConstOptRef<stAnRemoveHandlerStatement> AsRemoveHandlerStatementConst() const;
        stOptRef<stAnRemoveHandlerStatement> AsRemoveHandlerStatement();
        void StoreRemoveHandlerStatement(stAnRemoveHandlerStatement* value_);
        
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
            stAnAddHandlerStatement*,
            stAnCallExpression*,
            stAnExpression*,
            stAnMemberAccessExpression*,
            stAnRemoveHandlerStatement*,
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
    
    
    explicit stAnMemberAccessExpression();
    ~stAnMemberAccessExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const Operand& GetOperandConst() const { return operand; }
    Operand& GetOperand() { return operand; }
    void SetOperand(Operand&& operand_) { operand = std::move(operand_); }
    
    const stToken& GetTkFullStopConst() const { return tkFullStop; }
    stToken& GetTkFullStop() { return tkFullStop; }
    void SetTkFullStop(const stToken& tkFullStop_) { tkFullStop = tkFullStop_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }

private:
    Parent parent;
    Operand operand;
    stToken tkFullStop;
    stToken tkIdentifier;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MEMBER_ACCESS_EXPRESSION_H
