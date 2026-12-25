#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "func_proc_interception.h"


bool stPrFuncProcInterception::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftDirAmpersand(stTokenType::anAmpersand);
    stPhFromToken ftDirAfter(stTokenType::anKwAfter);
    stPhFromToken ftDirBefore(stTokenType::anKwBefore);
    stPhFromToken ftDirInstead(stTokenType::anKwInstead);
    
    stPhAnyOf aoDir;
    aoDir
        .AddHelper(&ftDirAfter)
        .AddHelper(&ftDirBefore)
        .AddHelper(&ftDirInstead);
    
    stPhFromToken ftDirLeftParenthesis(stTokenType::anLeftParenthesis);
    stPhFromToken ftDirString(stTokenType::anString);
    stPhFromToken ftDirRightParenthesis(stTokenType::anRightParenthesis);
    
    if (!stPhAddition()
        .AddHelper(&ftDirAmpersand)
        .AddHelper(&aoDir)
        .AddHelper(&ftDirLeftParenthesis)
        .AddHelper(&ftDirString)
        .AddHelper(&ftDirRightParenthesis)
        .Check(streamReader)) {
        return false;
    }
    
    stAnFuncProcInterception::Value value;
    if (ftDirAfter.GetChecked()) {
        value.StoreAfter(ftDirAfter.GetToken());
    }
    else if (ftDirBefore.GetChecked()) {
        value.StoreBefore(ftDirBefore.GetToken());
    }
    else if (ftDirInstead.GetChecked()) {
        value.StoreInstead(ftDirInstead.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateFuncProcInterception());
    astNode->SetTkDirAmpersand(ftDirAmpersand.GetToken());
    astNode->SetValue(std::move(value));
    astNode->SetTkDirLeftParenthesis(ftDirLeftParenthesis.GetToken());
    astNode->SetTkDirString(ftDirString.GetToken());
    astNode->SetTkDirRightParenthesis(ftDirRightParenthesis.GetToken());
    
    return true;
}


void stPrFuncProcInterception::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
