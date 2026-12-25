#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_STRING_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_STRING_H


#include <variant>

#include "../ast_node.h"


class stAnMultilineString;
class stAnValue;


// String value
//
// Example:
//     "String"
class stAnString final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none,      // Empty type
            multiline, // Element of class 'stAnMultilineString'
            singleLine // Element of struct 'stToken' that has type 'singleLineString'
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnMultilineString> AsMultilineStringConst() const;
        stOptRef<stAnMultilineString> AsMultilineString();
        void StoreMultilineString(stPoolUniquePtr<stAnMultilineString> value_);
        
        stConstOptRef<stToken> AsSingleLineStringConst() const;
        stOptRef<stToken> AsSingleLineString();
        void StoreSingleLineString(const stToken& value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnMultilineString>,
            stToken> value = std::monostate();
    };
    
    
    explicit stAnString();
    ~stAnString() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnValue> GetParentConst() const { return parent; }
    stOptRef<stAnValue> GetParent() const { return parent; }
    void SetParent(stAnValue* parent_) { parent = parent_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    stAnValue* parent = nullptr;
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_STRING_H
