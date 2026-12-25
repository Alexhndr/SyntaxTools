#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_H


#include <variant>

#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnArgumentListFragmentElement;
class stAnCallExpression;
class stAnExpression;
class stAnNewExpressionA;
class stAnNewExpressionB;


// Block of a procedure, a function or a method arguments. It's array of arguments
//
// Example:
//     (10, 10)
class stAnArgumentListFragment final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnCallExpression> AsCallExpressionConst() const;
        stOptRef<stAnCallExpression> AsCallExpression();
        void StoreCallExpression(stAnCallExpression* value_);
        
        stConstOptRef<stAnNewExpressionA> AsNewExpressionAConst() const;
        stOptRef<stAnNewExpressionA> AsNewExpressionA();
        void StoreNewExpressionA(stAnNewExpressionA* value_);
        
        stConstOptRef<stAnNewExpressionB> AsNewExpressionBConst() const;
        stOptRef<stAnNewExpressionB> AsNewExpressionB();
        void StoreNewExpressionB(stAnNewExpressionB* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnCallExpression*,
            stAnNewExpressionA*,
            stAnNewExpressionB*> value = std::monostate();
    };
    
    
    explicit stAnArgumentListFragment();
    ~stAnArgumentListFragment() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const stToken& GetTkLeftParenthesisConst() const { return tkLeftParenthesis; }
    stToken& GetTkLeftParenthesis() { return tkLeftParenthesis; }
    void SetTkLeftParenthesis(const stToken& tkLeftParenthesis_) { tkLeftParenthesis = tkLeftParenthesis_; }
    
    stConstOptRef<stAnExpression> GetExpressionConst() const { return expression; }
    stOptRef<stAnExpression> GetExpression() { return expression; }
    void SetExpression(stPoolUniquePtr<stAnExpression> expression_) { expression = std::move(expression_); }
    
    stConstOptRefVector<stAnArgumentListFragmentElement> GetElementsConst() const { return elements; }
    stOptRefVector<stAnArgumentListFragmentElement> GetElements() { return elements; }
    void SetElements(stPoolUniquePtrVector<stAnArgumentListFragmentElement>&& elements_) {
        elements = std::move(elements_); }
    
    const stToken& GetTkRightParenthesisConst() const { return tkRightParenthesis; }
    stToken& GetTkRightParenthesis() { return tkRightParenthesis; }
    void SetTkRightParenthesis(const stToken& tkRightParenthesis_) { tkRightParenthesis = tkRightParenthesis_; }

private:
    Parent parent;
    stToken tkLeftParenthesis;
    stPoolUniquePtr<stAnExpression> expression;
    stPoolUniquePtrVector<stAnArgumentListFragmentElement> elements;
    stToken tkRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ARGUMENT_LIST_FRAGMENT_H
