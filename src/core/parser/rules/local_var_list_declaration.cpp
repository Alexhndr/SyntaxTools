#include "../../ast_node/ast_node_factory.h"
#include "../factories/local_var_list_declaration_element.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"
#include "../helpers/several.h"

#include "../rule_pools.h"
#include "local_var.h"
#include "local_var_list_declaration.h"
#include "local_var_list_declaration_element.h"


static stPoolUniquePtr<stPrLocalVarListDeclarationElement> GetLocalVarListDeclarationElementFromRule(
    stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrLocalVarListDeclarationElement>(
        dynamic_cast<stPrLocalVarListDeclarationElement*>(pRule.release()),
        stPrGetPoolDeleterLocalVarListDeclarationElement());
}


bool stPrLocalVarListDeclaration::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsInLocalScope()
        || !streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    stPhFromToken ftVar(stTokenType::var);
    stPrLocalVar prLocalVar;
    
    stPrLocalVarListDeclarationElementFactory localVarListDeclarationElementFactory;
    stPhSeveral sElements = stPhSeveral(localVarListDeclarationElementFactory);
    
    stPhFromToken ftSemicolon(stTokenType::semicolon);
    stPhOnceOrNot onSemicolon(&ftSemicolon);
    
    if (!stPhAddition()
        .AddHelper(&ftVar)
        .AddHelper(&prLocalVar)
        .AddHelper(&sElements)
        .AddHelper(&onSemicolon)
        .Check(streamReader)) {
        return false;
    }
    
    if (!ftSemicolon.GetChecked()) {
        streamReader.ResetIsReadyForBlockElement();
    }
    
    astNode = std::move(stAstNodeFactory::CreateLocalVarListDeclaration());
    astNode->SetTkVar(ftVar.GetToken());
    astNode->SetVar(prLocalVar.GetAstNode());
    
    {
        stPoolUniquePtrVector<stAnLocalVarListDeclarationElement> elements;
        stPoolUniquePtrVector<stPrRule>& elementsHelpers = sElements.GetHelpers();
        elements.reserve(elementsHelpers.size());
        
        for (int32_t index = 0; index < elementsHelpers.size(); ++index) {
            stPoolUniquePtr<stPrLocalVarListDeclarationElement> element =
                std::move(GetLocalVarListDeclarationElementFromRule(std::move(elementsHelpers[index])));
            elements.emplace_back(std::move(element->GetAstNode()));
            elements.back()->SetIndex(index);
        }
        
        astNode->SetElements(std::move(elements));
    }
    
    astNode->SetTkSemicolon(ftSemicolon.GetOptionalToken());
    return true;
}


void stPrLocalVarListDeclaration::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
