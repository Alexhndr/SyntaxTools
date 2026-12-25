#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_VALUE_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_VALUE_H


#include <variant>

#include "../ast_node.h"


class stAnExpression;
class stAnParameterValue;
class stAnString;


// Primitive value
//
// Example:
//     10
class stAnValue final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnExpression> AsExpressionConst() const;
        stOptRef<stAnExpression> AsExpression();
        void StoreExpression(stAnExpression* value_);
        
        stConstOptRef<stAnParameterValue> AsParameterValueConst() const;
        stOptRef<stAnParameterValue> AsParameterValue();
        void StoreParameterValue(stAnParameterValue* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnExpression*,
            stAnParameterValue*> value = std::monostate();
    };
    
    
    class Value final {
    public:
        enum class Type {
            none,        // Empty type
            date,        // Element of struct 'stToken' has have type 'Date'
            false_,      // Element of struct 'stToken' has have type 'False'
            float_,      // Element of struct 'stToken' has have type 'Float'
            null,        // Element of struct 'stToken' has have type 'Null'
            signedFloat, // Element of struct 'stToken' has have type 'SignedFloat'
            string,      // Element of class 'stAnString'
            true_,       // Element of struct 'stToken' has have type 'True'
            undefined    // Element of struct 'stToken' has have type 'Undefined'
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsDateConst() const;
        stOptRef<stToken> AsDate();
        void StoreDate(const stToken& value_);
        
        stConstOptRef<stToken> AsFalseConst() const;
        stOptRef<stToken> AsFalse();
        void StoreFalse(const stToken& value_);
        
        stConstOptRef<stToken> AsFloatConst() const;
        stOptRef<stToken> AsFloat();
        void StoreFloat(const stToken& value_);
        
        stConstOptRef<stToken> AsNullConst() const;
        stOptRef<stToken> AsNull();
        void StoreNull(const stToken& value_);
        
        stConstOptRef<stToken> AsSignedFloatConst() const;
        stOptRef<stToken> AsSignedFloat();
        void StoreSignedFloat(const stToken& value_);
        
        stConstOptRef<stAnString> AsStringConst() const;
        stOptRef<stAnString> AsString();
        void StoreString(stPoolUniquePtr<stAnString> value_);
        
        stConstOptRef<stToken> AsTrueConst() const;
        stOptRef<stToken> AsTrue();
        void StoreTrue(const stToken& value_);
        
        stConstOptRef<stToken> AsUndefinedConst() const;
        stOptRef<stToken> AsUndefined();
        void StoreUndefined(const stToken& value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stToken,
            stPoolUniquePtr<stAnString>> value = std::monostate();
    };
    
    
    explicit stAnValue();
    ~stAnValue() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    const Parent& GetParentConst() const { return parent; }
    Parent& GetParent() { return parent; }
    void SetParent(Parent& parent_) { parent = parent_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    Parent parent;
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_VALUE_H
