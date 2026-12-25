#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_NOT_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_NOT_H


#include "../helper.h"


// The helper that is parsed when specified helper 'helper' is parsed once or isn't parsed
class stPhOnceOrNot final : public stPrHelper {
public:
    explicit stPhOnceOrNot(stPrHelper* helper_)
        : helper(helper_) {
    }
    
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;

private:
    stPrHelper* helper;
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_ONCE_OR_NOT_H
