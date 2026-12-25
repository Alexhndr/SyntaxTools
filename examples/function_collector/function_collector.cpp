#include "../../src/core/core.h"

#include "function_collector.h"


static void CollectFunctions(const std::wstring& inputString, const stAst& ast, exFunctionData& functionData);
static void CollectFunctions(const std::wstring& inputString, const stAnPpRegionBlock& ppRegionBlock,
    exFunctionData& functionData);
static void CollectFunctions(const std::wstring& inputString, const stAnPpIfBlock& ppIfBlock,
    exFunctionData& functionData);
static void CollectFunctions(const std::wstring& inputString, const stAnBlock& block, exFunctionData& functionData);

static void AddFunctionToFunctionData(const std::wstring& inputString, const stAnFunctionBlock& functionBlock,
    exFunctionData& functionData);
static std::wstring GetFunctionSignature(const std::wstring& inputString, const stAnFunctionBlock& functionBlock);


static void CollectFunctions(const std::wstring& inputString, const stAst& ast, exFunctionData& functionData) {
    stConstOptRef<stAnBlock> block = ast.GetBlockConst();
    if (!block.HasRef()) {
        return;
    }
    
    CollectFunctions(inputString, block.Ref(), functionData);
}


static void CollectFunctions(const std::wstring& inputString, const stAnPpRegionBlock& ppRegionBlock,
    exFunctionData& functionData) {
    stConstOptRef<stAnBlock> block = ppRegionBlock.GetBlockConst();
    if (!block.HasRef()) {
        return;
    }
    
    CollectFunctions(inputString, block.Ref(), functionData);
}


static void CollectFunctions(const std::wstring& inputString, const stAnPpIfBlock& ppIfBlock,
    exFunctionData& functionData) {
    stConstOptRef<stAnBlock> block = ppIfBlock.GetBlockConst();
    if (!block.HasRef()) {
        return;
    }
    
    CollectFunctions(inputString, block.Ref(), functionData);
}


static void CollectFunctions(const std::wstring& inputString, const stAnBlock& block,
    exFunctionData& functionData) {
    for (stConstOptRef<stAnBlockElement> blockElement : block.GetBlockElementsConst()) {
        const stAnBlockElement::Value& blockElementValue = blockElement.Ref().GetValueConst();
        
        if (blockElementValue.AsFunctionBlockConst().HasRef()) {
            AddFunctionToFunctionData(inputString, blockElementValue.AsFunctionBlockConst().Ref(), functionData);
        }
        else if (blockElementValue.AsPpRegionBlockConst().HasRef()) {
            CollectFunctions(inputString, blockElementValue.AsPpRegionBlockConst().Ref(), functionData);
        }
        else if (blockElementValue.AsPpIfBlockConst().HasRef()) {
            CollectFunctions(inputString, blockElementValue.AsPpIfBlockConst().Ref(), functionData);
        }
    }
}


static void AddFunctionToFunctionData(const std::wstring& inputString, const stAnFunctionBlock& functionBlock,
    exFunctionData& functionData) {
    functionData.data.emplace_back(
        GetFunctionSignature(inputString, functionBlock),
        functionBlock.GetLocation().Ref().lineNumber,
        functionBlock.GetLocation().Ref().indexOfFirstChrAtLine);
}


static std::wstring GetFunctionSignature(const std::wstring& inputString, const stAnFunctionBlock& functionBlock) {
    
    // The index of the first character of the signature of the function block
    const uint32_t indexOfFirstChr = functionBlock.GetLocation().Ref().indexOfFirstChr;
    
    // The index of the character that follows the last character of the signature of the function block
    uint32_t indexOfChrThatFollowsLastChr = 0u;
    
    if (functionBlock.GetTkExportConst().HasRef()) {
        const stLocation& location = functionBlock.GetTkExportConst().Ref().location.value();
        indexOfChrThatFollowsLastChr = location.indexOfFirstChr + location.lengthInChrs;
    }
    else {
        const stLocation& location = functionBlock.GetParameterListFragmentConst().Ref().GetLocation().Ref();
        indexOfChrThatFollowsLastChr = location.indexOfFirstChr + location.lengthInChrs;
    }
    
    // The length of the signature of the function block in characters
    const uint32_t lengthInChrs = indexOfChrThatFollowsLastChr - indexOfFirstChr;
    
    return inputString.substr(indexOfFirstChr, lengthInChrs);
}


bool exFunctionCollector::CollectFunctions(const std::wstring& inputString, exFunctionData& functionData,
    std::wstring& errorString) const {
    functionData.data.clear();
    
    stTokenStream tokenStream;
    if (!stSyntaxTools::GetTokenStream(inputString, tokenStream)) {
        errorString = L"Can't parse the tokens";
        return false;
    }
    
    stAst ast;
    if (!stSyntaxTools::GetAst(tokenStream, ast)) {
        errorString = L"Can't parse the AST";
        return false;
    }
    
    ::CollectFunctions(inputString, ast, functionData);
    return true;
}
