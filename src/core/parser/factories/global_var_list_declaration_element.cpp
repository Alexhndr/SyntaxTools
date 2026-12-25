#include "../rule_pools.h"
#include "global_var_list_declaration_element.h"


stPoolUniquePtr<stPrRule> stPrGlobalVarListDeclarationElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolGlobalVarListDeclarationElement().GetNew(),
        stPrGetPoolDeleterGlobalVarListDeclarationElementB());
}
