#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_H


#include "../../common/const_opt_ref_vector.h"
#include "../../common/opt_ref_vector.h"
#include "../../token/token.h"
#include "../ast_node.h"


class stAnMultilineStringElement;
class stAnString;


// Multiline string value
//
// Example:
//     "Beginning
//     |Continuation
//     |Ending"
class stAnMultilineString final : public stAstNode {
public:
    explicit stAnMultilineString();
    ~stAnMultilineString() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnString> GetParentConst() const { return parent; }
    stOptRef<stAnString> GetParent() const { return parent; }
    void SetParent(stAnString* parent_) { parent = parent_; }
    
    const stToken& GetTkBeginningConst() const { return tkBeginning; }
    stToken& GetTkBeginning() { return tkBeginning; }
    void SetTkBeginning(const stToken& tkBeginning_) { tkBeginning = tkBeginning_; }
    
    stConstOptRefVector<stAnMultilineStringElement> GetElementsConst() const { return elements; }
    stOptRefVector<stAnMultilineStringElement> GetElements() { return elements; }
    void SetElements(stPoolUniquePtrVector<stAnMultilineStringElement>&& elements_) { elements = std::move(elements_); }
    
    const stToken& GetTkEndingConst() const { return tkEnding; }
    stToken& GetTkEnding() { return tkEnding; }
    void SetTkEnding(const stToken& tkEnding_) { tkEnding = tkEnding_; }

private:
    stAnString* parent = nullptr;
    stToken tkBeginning;
    stPoolUniquePtrVector<stAnMultilineStringElement> elements;
    stToken tkEnding;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_H
