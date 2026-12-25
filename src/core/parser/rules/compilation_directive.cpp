#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"

#include "../helpers/addition.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"

#include "compilation_directive.h"


bool stPrCompilationDirective::CheckAstNode(stPrStreamReader& streamReader) {
    stPhFromToken ftDirectiveAmpersand(stTokenType::anAmpersand);
    
    stPhFromToken ftDirectiveAtClient(stTokenType::anKwAtClient);
    stPhFromToken ftDirectiveAtClientAtServer(stTokenType::anKwAtClientAtServer);
    stPhFromToken ftDirectiveAtClientAtServerNoContext(stTokenType::anKwAtClientAtServerNoContext);
    stPhFromToken ftDirectiveAtServer(stTokenType::anKwAtServer);
    stPhFromToken ftDirectiveAtServerNoContext(stTokenType::anKwAtServerNoContext);
    
    stPhAnyOf aoDirective;
    aoDirective
        .AddHelper(&ftDirectiveAtClient)
        .AddHelper(&ftDirectiveAtClientAtServer)
        .AddHelper(&ftDirectiveAtClientAtServerNoContext)
        .AddHelper(&ftDirectiveAtServer)
        .AddHelper(&ftDirectiveAtServerNoContext);
    
    if (!stPhAddition()
        .AddHelper(&ftDirectiveAmpersand)
        .AddHelper(&aoDirective)
        .Check(streamReader)) {
        return false;
    }
    
    stAnCompilationDirective::Value value;
    if (ftDirectiveAtClient.GetChecked()) {
        value.StoreAtClient(ftDirectiveAtClient.GetToken());
    }
    else if (ftDirectiveAtClientAtServer.GetChecked()) {
        value.StoreAtClientAtServer(ftDirectiveAtClientAtServer.GetToken());
    }
    else if (ftDirectiveAtClientAtServerNoContext.GetChecked()) {
        value.StoreAtClientAtServerNoContext(ftDirectiveAtClientAtServerNoContext.GetToken());
    }
    else if (ftDirectiveAtServer.GetChecked()) {
        value.StoreAtServer(ftDirectiveAtServer.GetToken());
    }
    else if (ftDirectiveAtServerNoContext.GetChecked()) {
        value.StoreAtServerNoContext(ftDirectiveAtServerNoContext.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreateCompilationDirective());
    astNode->SetTkDirectiveAmpersand(ftDirectiveAmpersand.GetToken());
    astNode->SetValue(std::move(value));
    
    return true;
}


void stPrCompilationDirective::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
