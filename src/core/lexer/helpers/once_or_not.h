#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_NOT_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_NOT_H


#include "../helper.h"


// The helper that is parsed when specified helper 'helper' is parsed once or isn't parsed
class stLhOnceOrNot final : public stLxHelper {
public:
    explicit stLhOnceOrNot(const stLxHelper& helper_)
        : helper(helper_) {
    }
    
    explicit stLhOnceOrNot(const stLxHelper&& helper_)
        : helper(helper_) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    const stLxHelper& helper;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_ONCE_OR_NOT_H
