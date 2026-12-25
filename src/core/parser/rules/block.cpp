#include "../../ast_node/ast_node_factory.h"
#include "../factories/block_element.h"
#include "../helpers/several.h"
#include "../rule_pools.h"
#include "block.h"
#include "block_element.h"


static stPoolUniquePtr<stPrBlockElement> GetBlockElementFromRule(stPoolUniquePtr<stPrRule>&& pRule) {
    return stPoolUniquePtr<stPrBlockElement>(dynamic_cast<stPrBlockElement*>(pRule.release()),
        stPrGetPoolDeleterBlockElement());
}


bool stPrBlock::CheckAstNode(stPrStreamReader& streamReader) {
    const bool isReadyForBlockElementOld = streamReader.IsReadyForBlockElement();
    streamReader.SetIsReadyForBlockElement();
    
    stPrBlockElementFactory blockElementFactory;
    stPhSeveral sBlockElements = stPhSeveral(blockElementFactory);
    
    if (!sBlockElements.Check(streamReader)) {
        streamReader.SetIsReadyForBlockElement(isReadyForBlockElementOld);
        return false;
    }
    
    streamReader.SetIsReadyForBlockElement(isReadyForBlockElementOld);
    
    astNode = std::move(stAstNodeFactory::CreateBlock());
    
    {
        stPoolUniquePtrVector<stAnBlockElement> blockElements;
        stPoolUniquePtrVector<stPrRule>& blockElementsHelpers = sBlockElements.GetHelpers();
        blockElements.reserve(blockElementsHelpers.size());
        
        for (int32_t index = 0; index < blockElementsHelpers.size(); ++index) {
            stPoolUniquePtr<stPrBlockElement> element = std::move(GetBlockElementFromRule(
                std::move(blockElementsHelpers[index])));
            blockElements.emplace_back(std::move(element->GetAstNode()));
            blockElements.back()->SetIndex(index);
        }
        
        astNode->SetBlockElements(std::move(blockElements));
    }
    
    return true;
}


void stPrBlock::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
