#ifndef SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_HANDLER_STATEMENT_H
#define SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_HANDLER_STATEMENT_H


#include <variant>

#include "../../token/token.h"
#include "../ast_node.h"


class stAnBlockElement;
class stAnMemberAccessExpression;


// Statement that enables invokation some function or some procedure on some variable change
//
// Example:
//     AddHandler VariableA.EventA, ProcedureA
class stAnAddHandlerStatement final : public stAstNode {
public:
    class Handler final {
    public:
        enum class Type {
            none,                  // Empty type
            funcProcName,          // xxxx
            memberAccessExpression // xxxx
        };
        
        explicit Handler() = default;
        Type GetType() const { return type; }
        
        
        stConstOptRef<stToken> AsFuncProcNameConst() const;
        stOptRef<stToken> AsFuncProcName();
        void StoreFuncProcName(const stToken& token);
        
        stConstOptRef<stAnMemberAccessExpression> AsMemberAccessExpressionConst() const;
        stOptRef<stAnMemberAccessExpression> AsMemberAccessExpression();
        void StoreMemberAccessExpression(stPoolUniquePtr<stAnMemberAccessExpression> memberAccessExpression);
        
        
        void Reset();
    
    private:
        Type type = Type::none;
        std::variant<
            std::monostate,
            stToken,
            stPoolUniquePtr<stAnMemberAccessExpression>> value = std::monostate();
    };
    
    
    explicit stAnAddHandlerStatement();
    ~stAnAddHandlerStatement() override = default;
    
    void AcceptConst(stConstAstNodeVisitor& visitor) const override;
    void Accept(stAstNodeVisitor& visitor) override;
    
    stConstOptRef<stAnBlockElement> GetParentConst() const { return parent; }
    stOptRef<stAnBlockElement> GetParent() const { return parent; }
    void SetParent(stAnBlockElement* parent_) { parent = parent_; }
    
    const stToken& GetTkAddHandlerConst() const { return tkAddHandler; }
    stToken& GetTkAddHandler() { return tkAddHandler; }
    void SetTkAddHandler(const stToken& tkAddHandler_) { tkAddHandler = tkAddHandler_; }
    
    stConstOptRef<stAnMemberAccessExpression> GetEventConst() const { return event; }
    stOptRef<stAnMemberAccessExpression> GetEvent() { return event; }
    void SetEvent(stPoolUniquePtr<stAnMemberAccessExpression> event_) { event = std::move(event_); }
    
    const stToken& GetTkCommaConst() const { return tkComma; }
    stToken& GetTkComma() { return tkComma; }
    void SetTkComma(const stToken& tkComma_) { tkComma = tkComma_; }
    
    const Handler& GetHandlerConst() const { return handler; }
    Handler& GetHandler() { return handler; }
    void SetHandler(Handler&& handler_) { handler = std::move(handler_); }
    
    stConstOptRef<stToken> GetTkSemicolonConst() const { return tkSemicolon; }
    stOptRef<stToken> GetTkSemicolon() { return tkSemicolon; }
    void SetTkSemicolon(const std::optional<stToken>& tkSemicolon_) { tkSemicolon = tkSemicolon_; }

private:
    stAnBlockElement* parent = nullptr;
    stToken tkAddHandler;
    stPoolUniquePtr<stAnMemberAccessExpression> event;
    stToken tkComma;
    Handler handler;
    std::optional<stToken> tkSemicolon;
};


#endif // SYNTAX_TOOLS_SRC_CORE_AST_NODE_AST_NODES_ADD_HANDLER_STATEMENT_H
