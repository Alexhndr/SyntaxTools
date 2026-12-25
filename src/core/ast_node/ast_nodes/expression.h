#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXPRESSION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXPRESSION_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnAddSubExpression;
class stAnArgumentListFragment;
class stAnArgumentListFragmentElement;
class stAnAwaitExpression;
class stAnAwaitStatement;
class stAnCallExpression;
class stAnComparisonExpression;
class stAnConditionalExpression;
class stAnConjunctionExpression;
class stAnDisjunctionExpression;
class stAnExecuteStatement;
class stAnForEachLoop;
class stAnForToLoop;
class stAnIfStatement;
class stAnIfStatementElseIfBranch;
class stAnMemberAccessExpression;
class stAnMulDivExpression;
class stAnNegationExpression;
class stAnNewExpression;
class stAnParenthesisExpression;
class stAnRaiseStatement;
class stAnReturnStatement;
class stAnSettingStatement;
class stAnSubscriptExpression;
class stAnSubscriptFragment;
class stAnUnaryExpression;
class stAnValue;
class stAnWhileLoop;


// 'Or' logical expression
//
// Example:
//     VariableA
//         Or VariableB
class stAnExpression final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnAddSubExpression> AsAddSubExpressionConst() const;
        stOptRef<stAnAddSubExpression> AsAddSubExpression();
        void StoreAddSubExpression(stAnAddSubExpression* value_);
        
        stConstOptRef<stAnArgumentListFragment> AsArgumentListFragmentConst() const;
        stOptRef<stAnArgumentListFragment> AsArgumentListFragment();
        void StoreArgumentListFragment(stAnArgumentListFragment* value_);
        
        stConstOptRef<stAnArgumentListFragmentElement> AsArgumentListFragmentElementConst() const;
        stOptRef<stAnArgumentListFragmentElement> AsArgumentListFragmentElement();
        void StoreArgumentListFragmentElement(stAnArgumentListFragmentElement* value_);
        
        stConstOptRef<stAnAwaitExpression> AsAwaitExpressionConst() const;
        stOptRef<stAnAwaitExpression> AsAwaitExpression();
        void StoreAwaitExpression(stAnAwaitExpression* value_);
        
        stConstOptRef<stAnAwaitStatement> AsAwaitStatementConst() const;
        stOptRef<stAnAwaitStatement> AsAwaitStatement();
        void StoreAwaitStatement(stAnAwaitStatement* value_);
        
        stConstOptRef<stAnComparisonExpression> AsComparisonExpressionConst() const;
        stOptRef<stAnComparisonExpression> AsComparisonExpression();
        void StoreComparisonExpression(stAnComparisonExpression* value_);
        
        stConstOptRef<stAnConditionalExpression> AsConditionalExpressionConst() const;
        stOptRef<stAnConditionalExpression> AsConditionalExpression();
        void StoreConditionalExpression(stAnConditionalExpression* value_);
        
        stConstOptRef<stAnConjunctionExpression> AsConjunctionExpressionConst() const;
        stOptRef<stAnConjunctionExpression> AsConjunctionExpression();
        void StoreConjunctionExpression(stAnConjunctionExpression* value_);
        
        stConstOptRef<stAnDisjunctionExpression> AsDisjunctionExpressionConst() const;
        stOptRef<stAnDisjunctionExpression> AsDisjunctionExpression();
        void StoreDisjunctionExpression(stAnDisjunctionExpression* value_);
        
        stConstOptRef<stAnExecuteStatement> AsExecuteStatementConst() const;
        stOptRef<stAnExecuteStatement> AsExecuteStatement();
        void StoreExecuteStatement(stAnExecuteStatement* value_);
        
        stConstOptRef<stAnForEachLoop> AsForEachLoopConst() const;
        stOptRef<stAnForEachLoop> AsForEachLoop();
        void StoreForEachLoop(stAnForEachLoop* value_);
        
        stConstOptRef<stAnForToLoop> AsForToLoopConst() const;
        stOptRef<stAnForToLoop> AsForToLoop();
        void StoreForToLoop(stAnForToLoop* value_);
        
        stConstOptRef<stAnIfStatement> AsIfStatementConst() const;
        stOptRef<stAnIfStatement> AsIfStatement();
        void StoreIfStatement(stAnIfStatement* value_);
        
        stConstOptRef<stAnIfStatementElseIfBranch> AsIfStatementElseIfBranchConst() const;
        stOptRef<stAnIfStatementElseIfBranch> AsIfStatementElseIfBranch();
        void StoreIfStatementElseIfBranch(stAnIfStatementElseIfBranch* value_);
        
        stConstOptRef<stAnMulDivExpression> AsMulDivExpressionConst() const;
        stOptRef<stAnMulDivExpression> AsMulDivExpression();
        void StoreMulDivExpression(stAnMulDivExpression* value_);
        
        stConstOptRef<stAnNegationExpression> AsNegationExpressionConst() const;
        stOptRef<stAnNegationExpression> AsNegationExpression();
        void StoreNegationExpression(stAnNegationExpression* value_);
        
        stConstOptRef<stAnParenthesisExpression> AsParenthesisExpressionConst() const;
        stOptRef<stAnParenthesisExpression> AsParenthesisExpression();
        void StoreParenthesisExpression(stAnParenthesisExpression* value_);
        
        stConstOptRef<stAnRaiseStatement> AsRaiseStatementConst() const;
        stOptRef<stAnRaiseStatement> AsRaiseStatement();
        void StoreRaiseStatement(stAnRaiseStatement* value_);
        
        stConstOptRef<stAnReturnStatement> AsReturnStatementConst() const;
        stOptRef<stAnReturnStatement> AsReturnStatement();
        void StoreReturnStatement(stAnReturnStatement* value_);
        
        stConstOptRef<stAnSettingStatement> AsSettingStatementConst() const;
        stOptRef<stAnSettingStatement> AsSettingStatement();
        void StoreSettingStatement(stAnSettingStatement* value_);
        
        stConstOptRef<stAnSubscriptFragment> AsSubscriptFragmentConst() const;
        stOptRef<stAnSubscriptFragment> AsSubscriptFragment();
        void StoreSubscriptFragment(stAnSubscriptFragment* value_);
        
        stConstOptRef<stAnUnaryExpression> AsUnaryExpressionConst() const;
        stOptRef<stAnUnaryExpression> AsUnaryExpression();
        void StoreUnaryExpression(stAnUnaryExpression* value_);
        
        stConstOptRef<stAnWhileLoop> AsWhileLoopConst() const;
        stOptRef<stAnWhileLoop> AsWhileLoop();
        void StoreWhileLoop(stAnWhileLoop* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnAddSubExpression*,
            stAnArgumentListFragment*,
            stAnArgumentListFragmentElement*,
            stAnAwaitExpression*,
            stAnAwaitStatement*,
            stAnComparisonExpression*,
            stAnConditionalExpression*,
            stAnConjunctionExpression*,
            stAnDisjunctionExpression*,
            stAnExecuteStatement*,
            stAnForEachLoop*,
            stAnForToLoop*,
            stAnIfStatement*,
            stAnIfStatementElseIfBranch*,
            stAnMulDivExpression*,
            stAnNegationExpression*,
            stAnParenthesisExpression*,
            stAnRaiseStatement*,
            stAnReturnStatement*,
            stAnSettingStatement*,
            stAnSubscriptFragment*,
            stAnUnaryExpression*,
            stAnWhileLoop*> value = std::monostate();
    };
    
    
    class Value final {
    public:
        enum class Type {
            none,                   // Empty type
            addSubExpression,       // Element of 'stAnAddSubExpression' class
            awaitExpression,        // Element of 'stAnAwaitExpression' class
            callExpression,         // Element of 'stAnCallExpression' class
            comparisonExpression,   // Element of 'stAnComparisonExpression' class
            conditionalExpression,  // Element of 'stAnConditionalExpression' class
            conjunctionExpression,  // Element of 'stAnConjunctionExpression' class
            disjunctionExpression,  // Element of 'stAnDisjunctionExpression' class
            identifier,             // Identifier
            memberAccessExpression, // Element of 'stAnMemberAccessExpression' class
            mulDivExpression,       // Element of 'stAnMulDivExpression' class
            negationExpression,     // Element of 'stAnNegationExpression' class
            newExpression,          // Element of 'stAnNewExpression' class
            parenthesisExpression,  // Element of 'stAnParenthesisExpression' class
            subscriptExpression,    // Element of 'stAnSubscriptExpression' class
            unaryExpression,        // Element of 'stAnUnaryExpression' class
            value                   // Element of 'stAnValue' class
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnAddSubExpression> AsAddSubExpressionConst() const;
        stOptRef<stAnAddSubExpression> AsAddSubExpression();
        void StoreAddSubExpression(stPoolUniquePtr<stAnAddSubExpression> value_);
        
        stConstOptRef<stAnAwaitExpression> AsAwaitExpressionConst() const;
        stOptRef<stAnAwaitExpression> AsAwaitExpression();
        void StoreAwaitExpression(stPoolUniquePtr<stAnAwaitExpression> value_);
        
        stConstOptRef<stAnCallExpression> AsCallExpressionConst() const;
        stOptRef<stAnCallExpression> AsCallExpression();
        void StoreCallExpression(stPoolUniquePtr<stAnCallExpression> value_);
        
        stConstOptRef<stAnComparisonExpression> AsComparisonExpressionConst() const;
        stOptRef<stAnComparisonExpression> AsComparisonExpression();
        void StoreComparisonExpression(stPoolUniquePtr<stAnComparisonExpression> value_);
        
        stConstOptRef<stAnConditionalExpression> AsConditionalExpressionConst() const;
        stOptRef<stAnConditionalExpression> AsConditionalExpression();
        void StoreConditionalExpression(stPoolUniquePtr<stAnConditionalExpression> value_);
        
        stConstOptRef<stAnConjunctionExpression> AsConjunctionExpressionConst() const;
        stOptRef<stAnConjunctionExpression> AsConjunctionExpression();
        void StoreConjunctionExpression(stPoolUniquePtr<stAnConjunctionExpression> value_);
        
        stConstOptRef<stAnDisjunctionExpression> AsDisjunctionExpressionConst() const;
        stOptRef<stAnDisjunctionExpression> AsDisjunctionExpression();
        void StoreDisjunctionExpression(stPoolUniquePtr<stAnDisjunctionExpression> value_);
        
        stConstOptRef<stToken> AsIdentifierConst() const;
        stOptRef<stToken> AsIdentifier();
        void StoreIdentifier(const stToken& token_);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> value_);
        
        stConstOptRef<stAnMulDivExpression> AsMulDivExpressionConst() const;
        stOptRef<stAnMulDivExpression> AsMulDivExpression();
        void StoreMulDivExpression(stPoolUniquePtr<stAnMulDivExpression> value_);
        
        stConstOptRef<stAnNegationExpression> AsNegationExpressionConst() const;
        stOptRef<stAnNegationExpression> AsNegationExpression();
        void StoreNegationExpression(stPoolUniquePtr<stAnNegationExpression> value_);
        
        stConstOptRef<stAnNewExpression> AsNewExpressionConst() const;
        stOptRef<stAnNewExpression> AsNewExpression();
        void StoreNewExpression(stPoolUniquePtr<stAnNewExpression> value_);
        
        stConstOptRef<stAnParenthesisExpression> AsParenthesisExpressionConst() const;
        stOptRef<stAnParenthesisExpression> AsParenthesisExpression();
        void StoreParenthesisExpression(stPoolUniquePtr<stAnParenthesisExpression> value_);
        
        stConstOptRef<stAnSubscriptExpression> AsSubscriptExpressionConst() const;
        stOptRef<stAnSubscriptExpression> AsSubscriptExpression();
        void StoreSubscriptExpression(stPoolUniquePtr<stAnSubscriptExpression> value_);
        
        stConstOptRef<stAnUnaryExpression> AsUnaryExpressionConst() const;
        stOptRef<stAnUnaryExpression> AsUnaryExpression();
        void StoreUnaryExpression(stPoolUniquePtr<stAnUnaryExpression> value_);
        
        stConstOptRef<stAnValue> AsValueConst() const;
        stOptRef<stAnValue> AsValue();
        void StoreValue(stPoolUniquePtr<stAnValue> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnAddSubExpression>,
            stPoolUniquePtr<stAnAwaitExpression>,
            stPoolUniquePtr<stAnCallExpression>,
            stPoolUniquePtr<stAnComparisonExpression>,
            stPoolUniquePtr<stAnConditionalExpression>,
            stPoolUniquePtr<stAnConjunctionExpression>,
            stPoolUniquePtr<stAnDisjunctionExpression>,
            stToken,
            stPoolUniquePtr<stAnMemberAccessExpression>,
            stPoolUniquePtr<stAnMulDivExpression>,
            stPoolUniquePtr<stAnNegationExpression>,
            stPoolUniquePtr<stAnNewExpression>,
            stPoolUniquePtr<stAnParenthesisExpression>,
            stPoolUniquePtr<stAnSubscriptExpression>,
            stPoolUniquePtr<stAnUnaryExpression>,
            stPoolUniquePtr<stAnValue>> value = std::monostate();
    };
    
    
    explicit stAnExpression();
    ~stAnExpression() override = default;
    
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


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_EXPRESSION_H
