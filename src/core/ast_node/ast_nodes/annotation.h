#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ANNOTATION_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ANNOTATION_H


#include <variant>

#include "../ast_node.h"


class stAnCompilationDirective;
class stAnFuncProcInterception;
class stAnFunctionBlock;
class stAnProcedureBlock;


// Directive inside the additional preprocessor code, which is declared by ampersand symbol ('&'). It's located before a
// function or a procedure
//
// Example:
//     &AtServer
class stAnAnnotation final : public stAstNode {
public:
    class Parent final {
    public:
        explicit Parent() = default;
        stAstNode::Type GetType() const { return type; }
        
        
        stConstOptRef<stAnFunctionBlock> AsFunctionBlockConst() const;
        stOptRef<stAnFunctionBlock> AsFunctionBlock();
        void StoreFunctionBlock(stAnFunctionBlock* value_);
        
        stConstOptRef<stAnProcedureBlock> AsProcedureBlockConst() const;
        stOptRef<stAnProcedureBlock> AsProcedureBlock();
        void StoreProcedureBlock(stAnProcedureBlock* value_);
        
        
        void Reset();
    
    private:
        stAstNode::Type type = stAstNode::Type::none;
        std::variant<
            std::monostate,
            stAnFunctionBlock*,
            stAnProcedureBlock*> value = std::monostate();
    };
    
    
    class Value final {
    public:
        enum class Type {
            none,                 // Empty type
            compilationDirective, // Element of 'stAnCompilationDirective' class
            funcProcInterception  // Element of 'stAnFuncProcInterception' class
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnCompilationDirective> AsCompilationDirectiveConst() const;
        stOptRef<stAnCompilationDirective> AsCompilationDirective();
        void StoreCompilationDirective(stPoolUniquePtr<stAnCompilationDirective> value_);
        
        stConstOptRef<stAnFuncProcInterception> AsFuncProcInterceptionConst() const;
        stOptRef<stAnFuncProcInterception> AsFuncProcInterception();
        void StoreFuncProcInterception(stPoolUniquePtr<stAnFuncProcInterception> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnCompilationDirective>,
            stPoolUniquePtr<stAnFuncProcInterception>> value = std::monostate();
    };
    
    
    explicit stAnAnnotation();
    ~stAnAnnotation() override = default;
    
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


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ANNOTATION_H
