#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_MORE_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_MORE_H


#include "../helper.h"


// The helper that is parsed when specified helper 'helper' is parsed once or several times straight (at least once)
class stLhOnceOrMore final : public stLxHelper {
public:
    explicit stLhOnceOrMore(const stLxHelper& helper_)
        : helper(helper_) {
    }
    
    explicit stLhOnceOrMore(const stLxHelper&& helper_)
        : helper(helper_) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    const stLxHelper& helper;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_MORE_H
