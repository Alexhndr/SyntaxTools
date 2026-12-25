#include "../../ast_node/ast_node_factory.h"

#include "../helpers/addition.h"
#include "../helpers/from_token.h"
#include "../helpers/once_or_not.h"

#include "../stream_reader_locker.h"

#include "annotation.h"
#include "block.h"
#include "parameter_list_fragment.h"
#include "procedure_block.h"


bool stPrProcedureBlock::CheckAstNode(stPrStreamReader& streamReader) {
    if (!streamReader.IsReadyForBlockElement()) {
        return false;
    }
    
    // Setting token stream 'stream' to local mode
    stPrStreamReaderLocalModeLocker streamReaderLocalModeLocker = stPrStreamReaderLocalModeLocker(streamReader);
    
    stPrAnnotation prAnnotation;
    stPhOnceOrNot onAnnotation(&prAnnotation);
    
    stPhFromToken ftAsync(stTokenType::async);
    stPhOnceOrNot onAsync(&ftAsync);
    
    stPhFromToken ftProcedure(stTokenType::procedure);
    stPhFromToken ftIdentifier(stTokenType::identifier);
    stPrParameterListFragment prParameterListFragment;
    
    stPhFromToken ftExport(stTokenType::export_);
    stPhOnceOrNot onExport(&ftExport);
    
    stPrBlock prBlock;
    stPhOnceOrNot onBlock(&prBlock);
    
    stPhFromToken ftEndProcedure(stTokenType::endProcedure);
    
    if (!stPhAddition()
        .AddHelper(&onAnnotation)
        .AddHelper(&onAsync)
        .AddHelper(&ftProcedure)
        .AddHelper(&ftIdentifier)
        .AddHelper(&prParameterListFragment)
        .AddHelper(&onExport)
        .AddHelper(&onBlock)
        .AddHelper(&ftEndProcedure)
        .Check(streamReader)) {
        return false;
    }
    
    astNode = std::move(stAstNodeFactory::CreateProcedureBlock());
    astNode->SetAnnotation(prAnnotation.GetAstNode());
    astNode->SetTkAsync(ftAsync.GetOptionalToken());
    astNode->SetTkProcedure(ftProcedure.GetToken());
    astNode->SetTkIdentifier(ftIdentifier.GetToken());
    astNode->SetParameterListFragment(prParameterListFragment.GetAstNode());
    astNode->SetTkExport(ftExport.GetOptionalToken());
    astNode->SetBlock(prBlock.GetAstNode());
    astNode->SetTkEndProcedure(ftEndProcedure.GetToken());
    
    return true;
}


void stPrProcedureBlock::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
