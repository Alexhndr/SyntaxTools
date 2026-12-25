#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnParameterListFragment;
class stAnParameterListFragmentElement;
class stAnParameterValue;


// Argument of function or procedure
//
// Example:
//     ArgumentA
class stAnParameter final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnParameterListFragment> AsParameterListFragmentConst() const;
        stOptRef<stAnParameterListFragment> AsParameterListFragment();
        void StoreParameterListFragment(stAnParameterListFragment* value_);
        
        stConstOptRef<stAnParameterListFragmentElement> AsParameterListFragmentElementConst() const;
        stOptRef<stAnParameterListFragmentElement> AsParameterListFragmentElement();
        void StoreParameterListFragmentElement(stAnParameterListFragmentElement* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnParameterListFragment*,
            stAnParameterListFragmentElement*> value = std::monostate();
    };
    
    
    explicit stAnParameter();
    ~stAnParameter() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    stConstOptRef<stToken> GetTkValConst() const { return tkVal; }
    stOptRef<stToken> GetTkVal() { return tkVal; }
    void SetTkVal(const std::optional<stToken>& tkVal_) { tkVal = tkVal_; }
    
    const stToken& GetTkIdentifierConst() const { return tkIdentifier; }
    stToken& GetTkIdentifier() { return tkIdentifier; }
    void SetTkIdentifier(const stToken& tkIdentifier_) { tkIdentifier = tkIdentifier_; }
    
    stConstOptRef<stAnParameterValue> GetValueConst() const { return value; }
    stOptRef<stAnParameterValue> GetValue() { return value; }
    void SetValue(stPoolUniquePtr<stAnParameterValue> value_) { value = std::move(value_); }

private:
    Parent parent;
    std::optional<stToken> tkVal;
    stToken tkIdentifier;
    stPoolUniquePtr<stAnParameterValue> value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_H
