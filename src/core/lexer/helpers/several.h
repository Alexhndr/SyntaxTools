#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_SEVERAL_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_SEVERAL_H


#include "../helper.h"


// The helper that is parsed when specified helper 'helper' is parsed several times straight or isn't parsed
class stLhSeveral final : public stLxHelper {
public:
    explicit stLhSeveral(const stLxHelper& helper_)
        : helper(helper_) {
    }
    
    explicit stLhSeveral(const stLxHelper&& helper_)
        : helper(helper_) {
    }
    
    bool CheckStream(stLxStreamReader& streamReader) const override;

private:
    const stLxHelper& helper;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_HELPERS_SEVERAL_H
