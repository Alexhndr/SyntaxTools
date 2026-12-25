#include "../rule_pools.h"
#include "local_var_list_declaration_element.h"


stPoolUniquePtr<stPrRule> stPrLocalVarListDeclarationElementFactory::CreateRule() const {
    return stPoolUniquePtr<stPrRule>(stPrGetPoolLocalVarListDeclarationElement().GetNew(),
        stPrGetPoolDeleterLocalVarListDeclarationElementB());
}
