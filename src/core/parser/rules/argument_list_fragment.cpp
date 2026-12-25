#include "../../ast_node/ast_node_factory.h"
#include "../factories/argument_list_fragment_element.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"
#include "argument_list_fragment.h"
#include "argument_list_fragment_element.h"
#include "expression_full.h"


static stPoolUniquePtr<stPrArgumentListFragmentElement> GetArgumentListFragmentElementFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrArgumentListFragmentElement>(
        dynamic_cast<stPrArgumentListFragmentElement*>(pRule.release()),
        stPrGetPoolDeleterArgumentListFragmentElement());
}


bool stPrArgumentListFragment::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftLeftParenthesis(stTokenType::leftParenthesis);
    
    stPrExpressionFull prExpressionFull;
    stPhOnceOrNot onExpression(&prExpressionFull);
    
    stPrArgumentListFragmentElementFactory argumentListFragmentElementFactory;
    stPhSeveral sElements = stPhSeveral(argumentListFragmentElementFactory);
    
    stPhFromToken ftRightParenthesis(stTokenType::rightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftLeftParenthesis)
        .AddHelper(&onExpression)
        .AddHelper(&sElements)
        .AddHelper(&ftRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateArgumentListFragment());
    astNode->SetTkLeftParenthesis(ftLeftParenthesis.GetToken());
    astNode->SetExpression(prExpressionFull.GetAstNode());
    
    {
        stPoolUniquePtrVector<stAnArgumentListFragmentElement> elements;
        stPoolUniquePtrVector<stPrRule>& elementsHelpers = sElements.GetHelpers();
        elements.reserve(elementsHelpers.size());
        
        for (int32_t index = 0; index < elementsHelpers.size(); ++index) {
            stPoolUniquePtr<stPrArgumentListFragmentElement> element = std::move(GetArgumentListFragmentElementFromRule(
                std::move(elementsHelpers[index])));
            elements.emplace_back(std::move(element->GetAstNode()));
            elements.back()->SetIndex(index);
        }
        
        astNode->SetElements(std::move(elements));
    }
    
    astNode->SetTkRightParenthesis(ftRightParenthesis.GetToken());
    return true;
}


void stPrArgumentListFragment::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
