#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_H


#include <variant>

#include "../../../ast_node/ast_nodes/argument_list_fragment.h"
#include "../../../ast_node/ast_nodes/subscript_fragment.h"


// ...
class stPrMemberExpressionFragment final {
public:
    enum class Type {
        none,                 // Empty type
        argumentListFragment, // Element of class 'stAnArgumentListFragment'
        fullStop,             // Element of struct 'stToken' has have type 'FullStop'
        identifier,           // Element of struct 'stToken' has have type 'Identifier'
        subscriptFragment     // Element of class 'stAnSubscriptFragment'
    };
    
    explicit stPrMemberExpressionFragment() = default;
    Type GetType() const { return type; }
    
    
    stPoolUniquePtr<stAnArgumentListFragment> PopArgumentListFragment();
    void StoreArgumentListFragment(stPoolUniquePtr<stAnArgumentListFragment> value_);
    
    stOptRef<stToken> PopFullStop();
    void StoreFullStop(const stToken& value_);
    
    stOptRef<stToken> PopIdentifier();
    void StoreIdentifier(const stToken& value_);
    
    stPoolUniquePtr<stAnSubscriptFragment> PopSubscriptFragment();
    void StoreSubscriptFragment(stPoolUniquePtr<stAnSubscriptFragment> value_);
    
    
    void Reset();

private:
    Type type = Type::none;
    std::variant<
        std::monostate,
        stToken,
        stPoolUniquePtr<stAnArgumentListFragment>,
        stPoolUniquePtr<stAnSubscriptFragment>> value = std::monostate();
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_H
