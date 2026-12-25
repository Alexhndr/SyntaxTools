#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_ELEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_ELEMENT_H


#include <variant>

#include "../ast_node.h"


class stAnAddHandlerStatement;
class stAnAwaitStatement;
class stAnBreakStatement;
class stAnBlock;
class stAnCallStatement;
class stAnContinueStatement;
class stAnGlobalVarListDeclaration;
class stAnLocalVarListDeclaration;
class stAnExecuteStatement;
class stAnForEachLoop;
class stAnForToLoop;
class stAnFunctionBlock;
class stAnGotoStatement;
class stAnIfStatement;
class stAnLabeledStatement;
class stAnPpIfBlock;
class stAnPpRegionBlock;
class stAnProcedureBlock;
class stAnRaiseStatement;
class stAnRemoveHandlerStatement;
class stAnReturnStatement;
class stAnSettingStatement;
class stAnSingleSemicolon;
class stAnTryStatement;
class stAnWhileLoop;


// Element of the code block
//
// Example:
//     #Region RegionA
//         
//     #EndRegion
class stAnBlockElement final : public stAstNode {
public:
    class Value final {
    public:
        enum class Type {
            none,                     // Empty type
            addHandlerStatement,      // Element of 'stAnAddHandlerStatement' class
            awaitStatement,           // Element of 'stAnAwaitStatement' class
            breakStatement,           // Element of 'stAnBreakStatement' class
            callStatement,            // Element of 'stAnCallStatement' class
            continueStatement,        // Element of 'stAnContinueStatement' class
            executeStatement,         // Element of 'stAnExecuteStatement' class
            forEachLoop,              // Element of 'stAnForEachLoop' class
            forToLoop,                // Element of 'stAnForToLoop' class
            functionBlock,            // Element of 'stAnFunctionBlock' class
            globalVarListDeclaration, // Element of 'stAnGlobalVarListDeclaration' class
            gotoStatement,            // Element of 'stAnGotoStatement' class
            ifStatement,              // Element of 'stAnIfStatement' class
            labeledStatement,         // Element of 'stAnLabeledStatement' class
            localVarListDeclaration,  // Element of 'stAnLocalVarListDeclaration' class
            ppIfBlock,                // Element of 'stAnPpIfBlock' class
            ppRegionBlock,            // Element of 'stAnPpRegionBlock' class
            procedureBlock,           // Element of 'stAnProcedureBlock' class
            raiseStatement,           // Element of 'stAnRaiseStatement' class
            removeHandlerStatement,   // Element of 'stAnRemoveHandlerStatement' class
            returnStatement,          // Element of 'stAnReturnStatement' class
            settingStatement,         // Element of 'stAnSettingStatement' class
            singleSemicolon,          // Element of 'stAnSingleSemicolon' class
            tryStatement,             // Element of 'stAnTryStatement' class
            whileLoop                 // Element of 'stAnWhileLoop' class
        };
        
        explicit Value() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stAnAddHandlerStatement> AsAddHandlerStatementConst() const;
        stOptRef<stAnAddHandlerStatement> AsAddHandlerStatement();
        void StoreAddHandlerStatement(stPoolUniquePtr<stAnAddHandlerStatement> value_);
        
        stConstOptRef<stAnAwaitStatement> AsAwaitStatementConst() const;
        stOptRef<stAnAwaitStatement> AsAwaitStatement();
        void StoreAwaitStatement(stPoolUniquePtr<stAnAwaitStatement> value_);
        
        stConstOptRef<stAnBreakStatement> AsBreakStatementConst() const;
        stOptRef<stAnBreakStatement> AsBreakStatement();
        void StoreBreakStatement(stPoolUniquePtr<stAnBreakStatement> value_);
        
        stConstOptRef<stAnCallStatement> AsCallStatementConst() const;
        stOptRef<stAnCallStatement> AsCallStatement();
        void StoreCallStatement(stPoolUniquePtr<stAnCallStatement> value_);
        
        stConstOptRef<stAnContinueStatement> AsContinueStatementConst() const;
        stOptRef<stAnContinueStatement> AsContinueStatement();
        void StoreContinueStatement(stPoolUniquePtr<stAnContinueStatement> value_);
        
        stConstOptRef<stAnExecuteStatement> AsExecuteStatementConst() const;
        stOptRef<stAnExecuteStatement> AsExecuteStatement();
        void StoreExecuteStatement(stPoolUniquePtr<stAnExecuteStatement> value_);
        
        stConstOptRef<stAnForEachLoop> AsForEachLoopConst() const;
        stOptRef<stAnForEachLoop> AsForEachLoop();
        void StoreForEachLoop(stPoolUniquePtr<stAnForEachLoop> value_);
        
        stConstOptRef<stAnForToLoop> AsForToLoopConst() const;
        stOptRef<stAnForToLoop> AsForToLoop();
        void StoreForToLoop(stPoolUniquePtr<stAnForToLoop> value_);
        
        stConstOptRef<stAnFunctionBlock> AsFunctionBlockConst() const;
        stOptRef<stAnFunctionBlock> AsFunctionBlock();
        void StoreFunctionBlock(stPoolUniquePtr<stAnFunctionBlock> value_);
        
        stConstOptRef<stAnGlobalVarListDeclaration> AsGlobalVarListDeclarationConst() const;
        stOptRef<stAnGlobalVarListDeclaration> AsGlobalVarListDeclaration();
        void StoreGlobalVarListDeclaration(stPoolUniquePtr<stAnGlobalVarListDeclaration> value_);
        
        stConstOptRef<stAnGotoStatement> AsGotoStatementConst() const;
        stOptRef<stAnGotoStatement> AsGotoStatement();
        void StoreGotoStatement(stPoolUniquePtr<stAnGotoStatement> value_);
        
        stConstOptRef<stAnIfStatement> AsIfStatementConst() const;
        stOptRef<stAnIfStatement> AsIfStatement();
        void StoreIfStatement(stPoolUniquePtr<stAnIfStatement> value_);
        
        stConstOptRef<stAnLabeledStatement> AsLabeledStatementConst() const;
        stOptRef<stAnLabeledStatement> AsLabeledStatement();
        void StoreLabeledStatement(stPoolUniquePtr<stAnLabeledStatement> value_);
        
        stConstOptRef<stAnLocalVarListDeclaration> AsLocalVarListDeclarationConst() const;
        stOptRef<stAnLocalVarListDeclaration> AsLocalVarListDeclaration();
        void StoreLocalVarListDeclaration(stPoolUniquePtr<stAnLocalVarListDeclaration> value_);
        
        stConstOptRef<stAnProcedureBlock> AsProcedureBlockConst() const;
        stOptRef<stAnProcedureBlock> AsProcedureBlock();
        void StoreProcedureBlock(stPoolUniquePtr<stAnProcedureBlock> value_);
        
        stConstOptRef<stAnPpRegionBlock> AsPpRegionBlockConst() const;
        stOptRef<stAnPpRegionBlock> AsPpRegionBlock();
        void StorePpRegionBlock(stPoolUniquePtr<stAnPpRegionBlock> value_);
        
        stConstOptRef<stAnPpIfBlock> AsPpIfBlockConst() const;
        stOptRef<stAnPpIfBlock> AsPpIfBlock();
        void StorePpIfBlock(stPoolUniquePtr<stAnPpIfBlock> value_);
        
        stConstOptRef<stAnRaiseStatement> AsRaiseStatementConst() const;
        stOptRef<stAnRaiseStatement> AsRaiseStatement();
        void StoreRaiseStatement(stPoolUniquePtr<stAnRaiseStatement> value_);
        
        stConstOptRef<stAnRemoveHandlerStatement> AsRemoveHandlerStatementConst() const;
        stOptRef<stAnRemoveHandlerStatement> AsRemoveHandlerStatement();
        void StoreRemoveHandlerStatement(stPoolUniquePtr<stAnRemoveHandlerStatement> value_);
        
        stConstOptRef<stAnReturnStatement> AsReturnStatementConst() const;
        stOptRef<stAnReturnStatement> AsReturnStatement();
        void StoreReturnStatement(stPoolUniquePtr<stAnReturnStatement> value_);
        
        stConstOptRef<stAnSettingStatement> AsSettingStatementConst() const;
        stOptRef<stAnSettingStatement> AsSettingStatement();
        void StoreSettingStatement(stPoolUniquePtr<stAnSettingStatement> value_);
        
        stConstOptRef<stAnSingleSemicolon> AsSingleSemicolonConst() const;
        stOptRef<stAnSingleSemicolon> AsSingleSemicolon();
        void StoreSingleSemicolon(stPoolUniquePtr<stAnSingleSemicolon> value_);
        
        stConstOptRef<stAnTryStatement> AsTryStatementConst() const;
        stOptRef<stAnTryStatement> AsTryStatement();
        void StoreTryStatement(stPoolUniquePtr<stAnTryStatement> value_);
        
        stConstOptRef<stAnWhileLoop> AsWhileLoopConst() const;
        stOptRef<stAnWhileLoop> AsWhileLoop();
        void StoreWhileLoop(stPoolUniquePtr<stAnWhileLoop> value_);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stPoolUniquePtr<stAnAddHandlerStatement>,
            stPoolUniquePtr<stAnAwaitStatement>,
            stPoolUniquePtr<stAnBreakStatement>,
            stPoolUniquePtr<stAnCallStatement>,
            stPoolUniquePtr<stAnContinueStatement>,
            stPoolUniquePtr<stAnExecuteStatement>,
            stPoolUniquePtr<stAnForEachLoop>,
            stPoolUniquePtr<stAnForToLoop>,
            stPoolUniquePtr<stAnFunctionBlock>,
            stPoolUniquePtr<stAnGlobalVarListDeclaration>,
            stPoolUniquePtr<stAnGotoStatement>,
            stPoolUniquePtr<stAnIfStatement>,
            stPoolUniquePtr<stAnLabeledStatement>,
            stPoolUniquePtr<stAnLocalVarListDeclaration>,
            stPoolUniquePtr<stAnPpIfBlock>,
            stPoolUniquePtr<stAnPpRegionBlock>,
            stPoolUniquePtr<stAnProcedureBlock>,
            stPoolUniquePtr<stAnRaiseStatement>,
            stPoolUniquePtr<stAnRemoveHandlerStatement>,
            stPoolUniquePtr<stAnReturnStatement>,
            stPoolUniquePtr<stAnSettingStatement>,
            stPoolUniquePtr<stAnSingleSemicolon>,
            stPoolUniquePtr<stAnTryStatement>,
            stPoolUniquePtr<stAnWhileLoop>> value = std::monostate();
    };
    
    
    explicit stAnBlockElement();
    ~stAnBlockElement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlock> GetParentConst() const { return parent; }
    stOptRef<stAnBlock> GetParent() const { return parent; }
    void SetParent(stAnBlock* parent_) { parent = parent_; }
    
    int32_t GetIndex() const { return index; }
    void SetIndex(const int32_t index_) { index = index_; }
    
    const Value& GetValueConst() const { return value; }
    Value& GetValue() { return value; }
    void SetValue(Value&& value_) { value = std::move(value_); }

private:
    stAnBlock* parent = nullptr;
    
    // Index within a parent AST node
    int32_t index = -1;
    
    Value value;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_BLOCK_ELEMENT_H
