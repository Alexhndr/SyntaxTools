#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_VALUE_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnParameter;
class stAnValue;


// Default value of the argument of function or procedure with equals symbol
//
// Example:
//     = 10
class stAnParameterValue final : public stAstNode {
public:
    explicit stAnParameterValue();
    ~stAnParameterValue() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnParameter> GetParentConst() const { return parent; }
    stOptRef<stAnParameter> GetParent() const { return parent; }
    void SetParent(stAnParameter* parent_) { parent = parent_; }
    
    const stToken& GetTkEqualsConst() const { return tkEquals; }
    stToken& GetTkEquals() { return tkEquals; }
    void SetTkEquals(const stToken& tkEquals_) { tkEquals = tkEquals_; }
    
    stConstOptRef<stAnValue> GetValueConst() const { return value; }
    stOptRef<stAnValue> GetValue() { return value; }
    void SetValue(stPoolUniquePtr<stAnValue> value_) { value = std::move(value_); }

private:
    stAnParameter* parent = nullptr;
    stToken tkEquals;
    stPoolUniquePtr<stAnValue> value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PARAMETER_VALUE_H
