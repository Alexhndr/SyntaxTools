#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_PARSER_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_PARSER_H


#include "../ast_node/ast_nodes/ast.h"
#include "../token/token_stream.h"


class stParser final {
public:
    
    // Builds AST 'ast' from 'tokenStream' token stream by parser
    static bool stTstFillAst(const stTokenStream& tokenStream, stAst& ast);
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_PARSER_H
