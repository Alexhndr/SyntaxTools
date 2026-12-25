#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_ABS_FACTORY_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_ABS_FACTORY_H


#include "../common/pool_unique_ptr.h"
#include "rule.h"


// The abstract factory that uses to make parser rules
class stPrRuleAbsFactory {
public:
    virtual ~stPrRuleAbsFactory() = default;// = 0;
    virtual stPoolUniquePtr<stPrRule> CreateRule() const = 0;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_RULE_ABS_FACTORY_H
