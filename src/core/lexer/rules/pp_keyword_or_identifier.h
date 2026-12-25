#ifndef SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_KW_OR_IDENTIFIER_H
#define SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_KW_OR_IDENTIFIER_H


#include "../rule.h"


// Rule that parses identifier of some code entity, i. e. a region name, or keyword inside the main preprocessor code
// The keyword list:
//     'If',
//     'Then',
//     'ElsIf',
//     'Else',
//     'EndIf',
//     'Region',
//     'EndRegion',
//     'Client',
//     'AtClient',
//     'AtServer',
//     'MobileAppClient',
//     'MobileAppServer',
//     'ThickClientOrdinaryApplication',
//     'ThickClientManagedApplication',
//     'Server',
//     'ExternalConnection',
//     'ThinClient',
//     'WebClient',
//     'And',
//     'Or',
//     'Not'
//
// All keywords have both latin and cyrillic versions
//
// Example of the identifier: 'Region_1'
class stLrPpKeywordOrIdentifier final : public stLxRule {
public:
    bool CheckStream(stLxStreamReader& streamReader, stToken& token) const override;
};


#endif // SYNTAX_TOOLS_SRC_CORE_LEXER_RULES_PP_KW_OR_IDENTIFIER_H
