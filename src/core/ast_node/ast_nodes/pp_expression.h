#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_EXPRESSION_H


#include <variant>

#include "../ast_node.h"


class stAnPpConjunctionExpression;
class stAnPpDisjunctionExpression;
class stAnPpIfBlock;
class stAnPpIfBlockElseIfBranch;
class stAnPpNegationExpression;
class stAnPpParenthesisExpression;
class stAnPpValue;


// 'Or' logical expression inside the main preprocessor code
//
// Example:
//     Server Or ExternalConnection
class stAnPpExpression final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnPpConjunctionExpression> AsPpConjunctionExpressionConst() const;
        stOptRef<stAnPpConjunctionExpression> AsPpConjunctionExpression();
        void StorePpConjunctionExpression(stAnPpConjunctionExpression* value_);
        
        stConstOptRef<stAnPpDisjunctionExpression> AsPpDisjunctionExpressionConst() const;
        stOptRef<stAnPpDisjunctionExpression> AsPpDisjunctionExpression();
        void StorePpDisjunctionExpression(stAnPpDisjunctionExpression* value_);
        
        stConstOptRef<stAnPpIfBlock> AsPpIfBlockConst() const;
        stOptRef<stAnPpIfBlock> AsPpIfBlock();
        void StorePpIfBlock(stAnPpIfBlock* value_);
        
        stConstOptRef<stAnPpIfBlockElseIfBranch> AsPpIfBlockElseIfBranchConst() const;
        stOptRef<stAnPpIfBlockElseIfBranch> AsPpIfBlockElseIfBranch();
        void StorePpIfBlockElseIfBranch(stAnPpIfBlockElseIfBranch* value_);
        
        stConstOptRef<stAnPpNegationExpression> AsPpNegationExpressionConst() const;
        stOptRef<stAnPpNegationExpression> AsPpNegationExpression();
        void StorePpNegationExpression(stAnPpNegationExpression* value_);
        
        stConstOptRef<stAnPpParenthesisExpression> AsPpParenthesisExpressionConst() const;
        stOptRef<stAnPpParenthesisExpression> AsPpParenthesisExpression();
        void StorePpParenthesisExpression(stAnPpParenthesisExpression* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnPpConjunctionExpression*,
            stAnPpDisjunctionExpression*,
            stAnPpIfBlock*,
            stAnPpIfBlockElseIfBranch*,
            stAnPpNegationExpression*,
            stAnPpParenthesisExpression*> value = std::monostate();
    };
    
    
    class Value final {
    public:
        enum class Type {
            none,                    // Empty type
            ppConjunctionExpression, // Element of 'stAnPpConjunctionExpression' class
            ppDisjunctionExpression, // Element of 'stAnPpDisjunctionExpression' class
            ppNegationExpression,    // Element of 'stAnPpNegationExpression' class
            ppParenthesisExpression, // Element of 'stAnPpParenthesisExpression' class
            ppValue                  // Element of 'stAnPpValue' class
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnPpConjunctionExpression> AsPpConjunctionExpressionConst() const;
        stOptRef<stAnPpConjunctionExpression> AsPpConjunctionExpression();
        void StorePpConjunctionExpression(stPoolUniquePtr<stAnPpConjunctionExpression> value_);
        
        stConstOptRef<stAnPpDisjunctionExpression> AsPpDisjunctionExpressionConst() const;
        stOptRef<stAnPpDisjunctionExpression> AsPpDisjunctionExpression();
        void StorePpDisjunctionExpression(stPoolUniquePtr<stAnPpDisjunctionExpression> value_);
        
        stConstOptRef<stAnPpNegationExpression> AsPpNegationExpressionConst() const;
        stOptRef<stAnPpNegationExpression> AsPpNegationExpression();
        void StorePpNegationExpression(stPoolUniquePtr<stAnPpNegationExpression> value_);
        
        stConstOptRef<stAnPpParenthesisExpression> AsPpParenthesisExpressionConst() const;
        stOptRef<stAnPpParenthesisExpression> AsPpParenthesisExpression();
        void StorePpParenthesisExpression(stPoolUniquePtr<stAnPpParenthesisExpression> value_);
        
        stConstOptRef<stAnPpValue> AsPpValueConst() const;
        stOptRef<stAnPpValue> AsPpValue();
        void StorePpValue(stPoolUniquePtr<stAnPpValue> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnPpConjunctionExpression>,
            stPoolUniquePtr<stAnPpDisjunctionExpression>,
            stPoolUniquePtr<stAnPpNegationExpression>,
            stPoolUniquePtr<stAnPpParenthesisExpression>,
            stPoolUniquePtr<stAnPpValue>> value = std::monostate();
    };
    
    
    explicit stAnPpExpression();
    ~stAnPpExpression() override = default;
    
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


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_PP_EXPRESSION_H
