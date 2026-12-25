#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_ELEMENT_H


#include "../../token/token.h"
#include "../ast_node.h"


class stAnMultilineString;


// Single-line element of 'Multiline string' class
//
// Example:
//     |Continuation"
class stAnMultilineStringElement final : public stAstNode {
public:
    explicit stAnMultilineStringElement();
    ~stAnMultilineStringElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnMultilineString> GetParentConst() const { return parent; }
    stOptRef<stAnMultilineString> GetParent() const { return parent; }
    void SetParent(stAnMultilineString* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const stToken& GetTkContinuationConst() const { return tkContinuation; }
    stToken& GetTkContinuation() { return tkContinuation; }
    void SetTkContinuation(const stToken& tkContinuation_) { tkContinuation = tkContinuation_; }

private:
    stAnMultilineString* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    stToken tkContinuation;
};



#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_MULTILINE_STRING_ELEMENT_H
