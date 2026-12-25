#include "../../ast_node/ast_node_factory.h"
#include "../factories/parameter_list_fragment_element.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"
#include "parameter.h"
#include "parameter_list_fragment.h"
#include "parameter_list_fragment_element.h"


static stPoolUniquePtr<stPrParameterListFragmentElement> GetParameterListFragmentElementFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrParameterListFragmentElement>(
        dynamic_cast<stPrParameterListFragmentElement*>(pRule.release()),
        stPrGetPoolDeleterParameterListFragmentElement());
}


bool stPrParameterListFragment::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftLeftParenthesis(stTokenType::leftParenthesis);
    
    stPrParameter prParameter;
    
    stPrParameterListFragmentElementFactory parameterListFragmentElementFactory;
    stPhSeveral sElements = stPhSeveral(parameterListFragmentElementFactory);
    
    stPhAddition aParameters;
    aParameters
        .AddHelper(&prParameter)
        .AddHelper(&sElements);
    
    stPhOnceOrNot onParameters(&aParameters);
    
    stPhFromToken ftRightParenthesis(stTokenType::rightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftLeftParenthesis)
        .AddHelper(&onParameters)
        .AddHelper(&ftRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateParameterListFragment());
    astNode->SetTkLeftParenthesis(ftLeftParenthesis.GetToken());
    
    if (onParameters.GetChecked()) {
        astNode->SetParameter(prParameter.GetAstNode());
        
        {
            stPoolUniquePtrVector<stAnParameterListFragmentElement> elements;
            stPoolUniquePtrVector<stPrRule>& elementsHelpers = sElements.GetHelpers();
            elements.reserve(elementsHelpers.size());
            
            for (int32_t index = 0; index < elementsHelpers.size(); ++index) {
                stPoolUniquePtr<stPrParameterListFragmentElement> element =
                    std::move(GetParameterListFragmentElementFromRule(std::move(elementsHelpers[index])));
                elements.emplace_back(std::move(element->GetAstNode()));
                elements.back()->SetIndex(index);
            }
            
            astNode->SetElements(std::move(elements));
        }
    }
    
    astNode->SetTkRightParenthesis(ftRightParenthesis.GetToken());
    return true;
}


void stPrParameterListFragment::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
