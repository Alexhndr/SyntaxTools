#ifndef SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_FROM_TOKEN_H
#define SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_FROM_TOKEN_H


#include "../../token/token.h"
#include "../helper.h"


// The helper that is able to parse a specified token of type 'type_'
class stPhFromToken final : public stPrHelper {
public:
    explicit stPhFromToken(stTokenType type_)
        : type(type_) {
    }
    
    bool Check(stPrStreamReader& streamReader) override;
    void Reset() override;
    
    const stToken& GetToken() const { return token; }
    std::optional<stToken> GetOptionalToken() const;

private:
    stTokenType type = stTokenType::none;
    stToken token;//{};
};


#endif // SYNTAX_TOOLS_SRC_CORE_PARSER_HELPERS_FROM_TOKEN_H
