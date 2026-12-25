#include "../../ast_node/ast_node_factory.h"
#include "../../common/exceptions.h"
#include "../helpers/any_of.h"
#include "../helpers/from_token.h"
#include "pp_value.h"


bool stPrPpValue::CheckAstNode(stPrStreamReader& streamReader) {

    stPhFromToken ftTermAtClient(stTokenType::ppKwAtClient);
    stPhFromToken ftTermAtServer(stTokenType::ppKwAtServer);
    stPhFromToken ftTermClient(stTokenType::ppKwClient);
    stPhFromToken ftTermExternalConnection(stTokenType::ppKwExternalConnection);
    stPhFromToken ftTermMobileAppClient(stTokenType::ppKwMobileAppClient);
    stPhFromToken ftTermMobileAppServer(stTokenType::ppKwMobileAppServer);
    stPhFromToken ftTermServer(stTokenType::ppKwServer);
    stPhFromToken ftTermThickClientManagedApplication(stTokenType::ppKwThickClientManagedApp);
    stPhFromToken ftTermThickClientOrdinaryApplication(stTokenType::ppKwThickClientOrdinaryApp);
    stPhFromToken ftTermThinClient(stTokenType::ppKwThinClient);
    stPhFromToken ftTermWebClient(stTokenType::ppKwWebClient);
    
    if (!stPhAnyOf()
        .AddHelper(&ftTermAtClient)
        .AddHelper(&ftTermAtServer)
        .AddHelper(&ftTermClient)
        .AddHelper(&ftTermExternalConnection)
        .AddHelper(&ftTermMobileAppClient)
        .AddHelper(&ftTermMobileAppServer)
        .AddHelper(&ftTermServer)
        .AddHelper(&ftTermThickClientManagedApplication)
        .AddHelper(&ftTermThickClientOrdinaryApplication)
        .AddHelper(&ftTermThinClient)
        .AddHelper(&ftTermWebClient)
        .Check(streamReader)) {
        return false;
    }
    
    stAnPpValue::Value value;
    if (ftTermAtClient.GetChecked()) {
        value.StoreAtClient(ftTermAtClient.GetToken());
    }
    else if (ftTermAtServer.GetChecked()) {
        value.StoreAtServer(ftTermAtServer.GetToken());
    }
    else if (ftTermClient.GetChecked()) {
        value.StoreClient(ftTermClient.GetToken());
    }
    else if (ftTermExternalConnection.GetChecked()) {
        value.StoreExternalConnection(ftTermExternalConnection.GetToken());
    }
    else if (ftTermMobileAppClient.GetChecked()) {
        value.StoreMobileAppClient(ftTermMobileAppClient.GetToken());
    }
    else if (ftTermMobileAppServer.GetChecked()) {
        value.StoreMobileAppServer(ftTermMobileAppServer.GetToken());
    }
    else if (ftTermServer.GetChecked()) {
        value.StoreServer(ftTermServer.GetToken());
    }
    else if (ftTermThickClientManagedApplication.GetChecked()) {
        value.StoreThickClientManagedApp(ftTermThickClientManagedApplication.GetToken());
    }
    else if (ftTermThickClientOrdinaryApplication.GetChecked()) {
        value.StoreThickClientOrdinaryApp(ftTermThickClientOrdinaryApplication.GetToken());
    }
    else if (ftTermThinClient.GetChecked()) {
        value.StoreThinClient(ftTermThinClient.GetToken());
    }
    else if (ftTermWebClient.GetChecked()) {
        value.StoreWebClient(ftTermWebClient.GetToken());
    }
    else {
        stThrowErrorUnreachableCode();
    }
    
    astNode = std::move(stAstNodeFactory::CreatePpValue());
    astNode->SetValue(std::move(value));
    return true;
}


void stPrPpValue::Reset() {
    stPrHelper::Reset();
    astNode = nullptr;
}
