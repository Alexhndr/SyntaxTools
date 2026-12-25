#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_STACK_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_STACK_H


#include "../../../common/preallocated_vector.h"
#include "../../../common/stack.h"
#include "fragment.h"


using stPrFragmentStack =
    stStack<stPrMemberExpressionFragment, stPreallocatedVector<stPrMemberExpressionFragment, 64u>>;


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULES_MEMBER_EXPRESSION_FRAGMENT_STACK_H
