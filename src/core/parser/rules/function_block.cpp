#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "../stream_reader_locker.h"

#include "annotation.h"
#include "block.h"
#include "function_block.h"
#include "parameter_list_fragment.h"


bool stPrFunctionBlock::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    // Setting token stream 'stream' to local mode
    stPrStreamReaderLocalModeLocker streamReaderLocalModeLocker = stPrStreamReaderLocalModeLocker(streamReader);
    
    stPrAnnotation prAnnotation;
    stPhOnceOrNot onAnnotation(&prAnnotation);
    
    stPhFromToken ftAsync(stTokenType::async);
    stPhOnceOrNot onAsync(&ftAsync);
    
    stPhFromToken ftFunction(stTokenType::function);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPrParameterListFragment prParameterListFragment;
    
    stPhFromToken ftExport(stTokenType::export_);
    stPhOnceOrNot onExport(&ftExport);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftEndFunction(stTokenType::endFunction);
    
    if (!stPhAddition()
        .AddHelper(&onAnnotation)
        .AddHelper(&onAsync)
        .AddHelper(&ftFunction)
        .AddHelper(&ftIdentifier)
        .AddHelper(&prParameterListFragment)
        .AddHelper(&onExport)
        .AddHelper(&onBlock)
        .AddHelper(&ftEndFunction)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateFunctionBlock());
    astNode->SetAnnotation(prAnnotation.GetAstNode());
    astNode->SetTkAsync(ftAsync.GetOptionalToken());
    astNode->SetTkFunction(ftFunction.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetParameterListFragment(prParameterListFragment.GetAstNode());
    astNode->SetTkExport(ftExport.GetOptionalToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkEndFunction(ftEndFunction.GetToken());
    
    return true;
}


void stPrFunctionBlock::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
