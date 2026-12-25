#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_H


#include <variant>

#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnParameter;
class stAnParameterListFragmentElement;
class stAnFunctionBlock;
class stAnProcedureBlock;


// Block of arguments of function or procedure
//
// Example:
//     (ArgumentA, ArgumentB)
class stAnParameterListFragment final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnFunctionBlock> AsFunctionBlockConst() const;
        stOptRef<stAnFunctionBlock> AsFunctionBlock();
        void StoreFunctionBlock(stAnFunctionBlock* value_);
        
        stConstOptRef<stAnProcedureBlock> AsProcedureBlockConst() const;
        stOptRef<stAnProcedureBlock> AsProcedureBlock();
        void StoreProcedureBlock(stAnProcedureBlock* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnFunctionBlock*,
            stAnProcedureBlock*> value = std::monostate();
    };
    
    
    explicit stAnParameterListFragment();
    ~stAnParameterListFragment() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const stToken& GetTkLeftParenthesisConst() const { return tkLeftParenthesis; }
    stToken& GetTkLeftParenthesis() { return tkLeftParenthesis; }
    void SetTkLeftParenthesis(const stToken& tkLeftParenthesis_) { tkLeftParenthesis = tkLeftParenthesis_; }
    
    stConstOptRef<stAnParameter> GetParameterConst() const { return parameter; }
    stOptRef<stAnParameter> GetParameter() { return parameter; }
    void SetParameter(stPoolUniquePtr<stAnParameter> parameter_) { parameter = std::move(parameter_); }
    
    stConstOptRefVector<stAnParameterListFragmentElement> GetElementsConst() const { return elements; }
    stOptRefVector<stAnParameterListFragmentElement> GetElements() { return elements; }
    void SetElements(stPoolUniquePtrVector<stAnParameterListFragmentElement>&& elements_) {
        elements = std::move(elements_); }
    
    const stToken& GetTkRightParenthesisConst() const { return tkRightParenthesis; }
    stToken& GetTkRightParenthesis() { return tkRightParenthesis; }
    void SetTkRightParenthesis(const stToken& tkRightParenthesis_) {
        tkRightParenthesis = tkRightParenthesis_; }

private:
    Parent parent;
    stToken tkLeftParenthesis;
    stPoolUniquePtr<stAnParameter> parameter;
    stPoolUniquePtrVector<stAnParameterListFragmentElement> elements;
    stToken tkRightParenthesis;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_LIST_FRAGMENT_H
