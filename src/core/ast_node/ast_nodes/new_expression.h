#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_H


#include <variant>

#include "../ast_node.h"


class stAnExpression;
class stAnNewExpressionA;
class stAnNewExpressionB;


// Prime expression that creates new element od some class
//
// Example:
//     New ClassA()
class stAnNewExpression final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none, // Empty type
            a,    // Element of 'NewExpressionA' class
            b     // Element of 'NewExpressionB' class
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnNewExpressionA> AsNewExpressionAConst() const;
        stOptRef<stAnNewExpressionA> AsNewExpressionA();
        void StoreNewExpressionA(stPoolUniquePtr<stAnNewExpressionA> value_);
        
        stConstOptRef<stAnNewExpressionB> AsNewExpressionBConst() const;
        stOptRef<stAnNewExpressionB> AsNewExpressionB();
        void StoreNewExpressionB(stPoolUniquePtr<stAnNewExpressionB> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnNewExpressionA>,
            stPoolUniquePtr<stAnNewExpressionB>> value = std::monostate();
    };
    
    
    explicit stAnNewExpression();
    ~stAnNewExpression() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnExpression> GetParentConst() const { return parent; }
    stOptRef<stAnExpression> GetParent() const { return parent; }
    void SetParent(stAnExpression* parent_) { parent = parent_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    stAnExpression* parent = nullptr;
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_NEW_EXPRESSION_H
