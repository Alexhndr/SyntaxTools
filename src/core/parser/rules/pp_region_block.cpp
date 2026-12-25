#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "block.h"
#include "pp_region_block.h"


bool stPrPpRegionBlock::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    stPhFromToken ftTermNumberSignRegion(stTokenType::ppNumberSign);
    stPhFromToken ftTermRegion(stTokenType::ppKwRegion);
    stPhFromToken ftTermIdentifier(stTokenType::ppIdentifier);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftTermNumberSignEndRegion(stTokenType::ppNumberSign);
    stPhFromToken ftTermEndRegion(stTokenType::ppKwEndRegion);
    
    if (!stPhAddition()
        .AddHelper(&ftTermNumberSignRegion)
        .AddHelper(&ftTermRegion)
        .AddHelper(&ftTermIdentifier)
        .AddHelper(&onBlock)
        .AddHelper(&ftTermNumberSignEndRegion)
        .AddHelper(&ftTermEndRegion)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpRegionBlock());
    astNode->SetTkTermNumberSignRegion(ftTermNumberSignRegion.GetToken());
    astNode->SetTkTermRegion(ftTermRegion.GetToken());
    astNode->SetTkTermIdentifier(ftTermIdentifier.GetToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkTermNumberSignEndRegion(ftTermNumberSignEndRegion.GetToken());
    astNode->SetTkTermEndRegion(ftTermEndRegion.GetToken());
    
    return true;
}


void stPrPpRegionBlock::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
