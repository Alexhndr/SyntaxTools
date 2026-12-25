#include "../../ast_node/ast_node_factory.h"
#include "../factories/multiline_string_element.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/several.h"

#include "../rule_pools.h"
#include "multiline_string.h"
#include "multiline_string_element.h"


static stPoolUniquePtr<stPrMultilineStringElement> GetMultilineStringElementFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrMultilineStringElement>(dynamic_cast<stPrMultilineStringElement*>(pRule.release()),
        stPrGetPoolDeleterMultilineStringElement());
}


bool stPrMultilineString::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftStringBeginning(stTokenType::stringBeginning);
    
    stPrMultilineStringElementFactory multilineStringElementFactory;
    stPhSeveral sMultilineStringElements = stPhSeveral(multilineStringElementFactory);
    
    stPhFromToken ftStringEnding(stTokenType::stringEnding);
    
    if (!stPhAddition()
        .AddHelper(&ftStringBeginning)
        .AddHelper(&sMultilineStringElements)
        .AddHelper(&ftStringEnding)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateMultilineString());
    astNode->SetTkBeginning(ftStringBeginning.GetToken());
    
    {
        stPoolUniquePtrVector<stAnMultilineStringElement> elements;
        stPoolUniquePtrVector<stPrRule>& elementsHelpers = sMultilineStringElements.GetHelpers();
        elements.reserve(elementsHelpers.size());
        
        for (int32_t index = 0; index < elementsHelpers.size(); ++index) {
            stPoolUniquePtr<stPrMultilineStringElement> element = std::move(GetMultilineStringElementFromRule(
                std::move(elementsHelpers[index])));
            elements.emplace_back(std::move(element->GetAstNode()));
            elements.back()->SetIndex(index);
        }
        
        astNode->SetElements(std::move(elements));
    }
    
    astNode->SetTkEnding(ftStringEnding.GetToken());
    return true;
}


void stPrMultilineString::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
