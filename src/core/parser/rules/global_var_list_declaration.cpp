#include "../../ast_node/ast_node_factory.h"
#include "../factories/global_var_list_declaration_element.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"
#include "global_var.h"
#include "global_var_list_declaration.h"
#include "global_var_list_declaration_element.h"


static stPoolUniquePtr<stPrGlobalVarListDeclarationElement> GetGlobalVarListDeclarationElementFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrGlobalVarListDeclarationElement>(
        dynamic_cast<stPrGlobalVarListDeclarationElement*>(pRule.release()),
        stPrGetPoolDeleterGlobalVarListDeclarationElement());
}


bool stPrGlobalVarListDeclaration::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsInGlobalScope()
        || !streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    stPhFromToken ftVar(stTokenType::var);
    stPrGlobalVar prGlobalVar;
    
    stPrGlobalVarListDeclarationElementFactory globalVarListDeclarationElementFactory;
    stPhSeveral sElements = stPhSeveral(globalVarListDeclarationElementFactory);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftVar)
        .AddHelper(&prGlobalVar)
        .AddHelper(&sElements)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateGlobalVarListDeclaration());
    astNode->SetTkVar(ftVar.GetToken());
    astNode->SetVar(prGlobalVar.GetAstNode());
    
    {
        stPoolUniquePtrVector<stAnGlobalVarListDeclarationElement> elements;
        stPoolUniquePtrVector<stPrRule>& elementsHelpers = sElements.GetHelpers();
        elements.reserve(elementsHelpers.size());
        
        for (int32_t index = 0; index < elementsHelpers.size(); ++index) {
            stPoolUniquePtr<stPrGlobalVarListDeclarationElement> element =
                std::move(GetGlobalVarListDeclarationElementFromRule(std::move(elementsHelpers[index])));
            elements.emplace_back(std::move(element->GetAstNode()));
            elements.back()->SetIndex(index);
        }
        
        astNode->SetElements(std::move(elements));
    }
    
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    return true;
}


void stPrGlobalVarListDeclaration::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
