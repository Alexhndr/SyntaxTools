#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_POOLS_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_POOLS_H


#include <functional>

#include "../common/object_pool.h"

#include "rules/member_expression/list_element.h"

#include "rules/argument_list_fragment_element.h"
#include "rules/block_element.h"
#include "rules/global_var_list_declaration_element.h"
#include "rules/if_statement_else_if_branch.h"
#include "rules/local_var_list_declaration_element.h"
#include "rules/multiline_string_element.h"
#include "rules/parameter_list_fragment_element.h"
#include "rules/pp_if_block_else_if_branch.h"
#include "rules/subscript_fragment.h"


stObjectPool<stPrArgumentListFragmentElement>& stPrGetPoolArgumentListFragmentElement();
std::function<void(stPrArgumentListFragmentElement* pArgumentListFragmentElement)>
    stPrGetPoolDeleterArgumentListFragmentElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterArgumentListFragmentElementB();

stObjectPool<stPrBlockElement>& stPrGetPoolBlockElement();
std::function<void(stPrBlockElement* pBlockElement)> stPrGetPoolDeleterBlockElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterBlockElementB();

stObjectPool<stPrGlobalVarListDeclarationElement>& stPrGetPoolGlobalVarListDeclarationElement();
std::function<void(stPrGlobalVarListDeclarationElement* pGlobalVarListDeclarationElement)>
    stPrGetPoolDeleterGlobalVarListDeclarationElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterGlobalVarListDeclarationElementB();

stObjectPool<stPrIfStatementElseIfBranch>& stPrGetPoolIfStatementElseIfBranch();
std::function<void(stPrIfStatementElseIfBranch* pIfStatementElseIfBranch)> stPrGetPoolDeleterIfStatementElseIfBranch();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterIfStatementElseIfBranchB();

stObjectPool<stPrLocalVarListDeclarationElement>& stPrGetPoolLocalVarListDeclarationElement();
std::function<void(stPrLocalVarListDeclarationElement* pLocalVarListDeclarationElement)>
    stPrGetPoolDeleterLocalVarListDeclarationElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterLocalVarListDeclarationElementB();

stObjectPool<stPrMemberExpressionListElement>& stPrGetPoolMemberExpressionListElement();
std::function<void(stPrMemberExpressionListElement* pMemberExpressionListElement)>
    stPrGetPoolDeleterMemberExpressionListElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterMemberExpressionListElementB();

stObjectPool<stPrMultilineStringElement>& stPrGetPoolMultilineStringElement();
std::function<void(stPrMultilineStringElement* pMultilineStringElement)> stPrGetPoolDeleterMultilineStringElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterMultilineStringElementB();

stObjectPool<stPrParameterListFragmentElement>& stPrGetPoolParameterListFragmentElement();
std::function<void(stPrParameterListFragmentElement* pParameterListFragmentElement)>
    stPrGetPoolDeleterParameterListFragmentElement();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterParameterListFragmentElementB();

stObjectPool<stPrPpIfBlockElseIfBranch>& stPrGetPoolPpIfBlockElseIfBranch();
std::function<void(stPrPpIfBlockElseIfBranch* pPpIfBlockElseIfBranch)> stPrGetPoolDeleterPpIfBlockElseIfBranch();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterPpIfBlockElseIfBranchB();

stObjectPool<stPrSubscriptFragment>& stPrGetPoolSubscriptFragment();
std::function<void(stPrSubscriptFragment* pSubscriptFragment)> stPrGetPoolDeleterSubscriptFragment();
std::function<void(stPrRule* pRule)> stPrGetPoolDeleterSubscriptFragmentB();


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_POOLS_H
