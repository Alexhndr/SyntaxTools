#ifndef SYNTAX_TOOLS_TESTS_PARSER_HELPERS_H
#define SYNTAX_TOOLS_TESTS_PARSER_HELPERS_H


#include "../../src/core/ast_node/ast_node.h"


// Fills AST 'ast' from string 'string'
bool stTstFillAst(const std::wstring& string, stAst& ast);

void stTstVerifyAstNode(const stAstNode& astNode, stAstNode::Type type, const stLocation& location);

template <typename T>
void stTstVerifyObject(const T& objectA, const T& objectB);

template <typename T>
void stTstVerifyObject(const stAstNode::Type objectTypeA, const T& objectA, const stAstNode::Type objectTypeB,
    const T& objectB);


#include "helpers.hpp"


#endif // SYNTAX_TOOLS_TESTS_PARSER_HELPERS_H
