#include "../../factories/member_expression_list_element.h"

#include "../../../ast_node/ast_node_factory.h"
#include "../../helpers/addition.h"
#include "../../helpers/several.h"

#include "element.h"
#include "list_element.h"
#include "member_expression.h"


bool stPrMemberExpression::CheckAstNode(stPrStreamReader& streamReader) {
    stPrMemberExpressionElement prElement = stPrMemberExpressionElement(fragments);
    
    stPrMemberExpressionListElementFactory memberExpressionListElementFactory =
        stPrMemberExpressionListElementFactory(fragments);
    stPhSeveral sListElements = stPhSeveral(memberExpressionListElementFactory);
    
    if (!stPhAddition()
        .AddHelper(&prElement)
        .AddHelper(&sListElements)
        .Check(streamReader)) {
        return false;
    }
    
    return true;
}


void stPrMemberExpression::Reset() {
    stPrHelper::Reset();
    
    while (!fragments.IsEmpty()) {
        fragments.Top().Reset();
        fragments.Pop();
    }
}


bool stPrMemberExpression::IsCallExpression() const {
    // It's possible to determine if this expression is the Call Expression by using the last fragment
    
    return !fragments.IsEmpty()
        
        // The Call Expression ends with the Argument List Fragment ('(...)')
        && fragments.Top().GetType() == stPrMemberExpressionFragment::Type::argumentListFragment;
}


bool stPrMemberExpression::IsIdentifier() const {
    // It's possible to determine if this expression is the Identifier by using the last fragment
    
    // If there is only one fragment, then the last fragment is also the first one. The fragment Identifier can only be
    // the first fragment
    return fragments.Size() == 1;
}


bool stPrMemberExpression::IsMemberAccessExpression() const {
    // It's possible to determine if this expression is the Member Access Expression by using the last fragment
    
    // If there are more than one fragments, then the last fragment isn't the first one
    return fragments.Size() > 1
        
        // Any identifier that isn't the first fragment is the last fragment of the Member Access Expression
        // ('.' + identifier)
        && fragments.Top().GetType() == stPrMemberExpressionFragment::Type::identifier;
}


bool stPrMemberExpression::IsSubscriptExpression() const {
    // It's possible to determine if this expression is the Subscript Expression by using the last fragment
    
    return !fragments.IsEmpty()
        
        // The Subscript Expression ends with the Subscript Fragment ('[...]')
        && fragments.Top().GetType() == stPrMemberExpressionFragment::Type::subscriptFragment;
}


stPoolUniquePtr<stAnCallExpression> stPrMemberExpression::PopCallExpression() {
    if (!IsCallExpression()) {
        stThrowErrorInvalidType();
    }
    
    stPoolUniquePtr<stAnArgumentListFragment> argumentListFragment = fragments.Top().PopArgumentListFragment();
    fragments.Pop();
    
    std::optional<stAnCallExpression::Operand> operand = PopCallExpressionOperand();
    if (!operand) {
        stThrowErrorUnreachableCode();
    }
    
    stPoolUniquePtr<stAnCallExpression> callExpression = stAstNodeFactory::CreateCallExpression();
    callExpression->SetOperand(std::move(operand.value()));
    callExpression->SetArgumentListFragment(std::move(argumentListFragment));
    
    return callExpression;
}


stToken stPrMemberExpression::PopTkIdentifier() {
    if (!IsIdentifier()) {
        stThrowErrorInvalidType();
    }
    
    stOptRef<stToken> tkIdentifier = fragments.Top().PopIdentifier();
    if (!tkIdentifier.HasRef()) {
        stThrowErrorUnreachableCode();
    }
    
    fragments.Pop();
    return tkIdentifier.Ref();
}


stPoolUniquePtr<stAnMemberAccessExpression> stPrMemberExpression::PopMemberAccessExpression() {
    if (!IsMemberAccessExpression()) {
        stThrowErrorInvalidType();
    }
    
    stOptRef<stToken> tkIdentifier = fragments.Top().PopIdentifier();
    if (!tkIdentifier.HasRef()) {
        stThrowErrorUnreachableCode();
    }
    
    fragments.Pop();
    
    stOptRef<stToken> tkFullStop = fragments.Top().PopFullStop();
    if (!tkFullStop.HasRef()) {
        stThrowErrorUnreachableCode();
    }
    
    fragments.Pop();
    
    std::optional<stAnMemberAccessExpression::Operand> operand = PopMemberAccessExpressionOperand();
    if (!operand) {
        stThrowErrorUnreachableCode();
    }
    
    stPoolUniquePtr<stAnMemberAccessExpression> memberAccessExpression = 
        stAstNodeFactory::CreateMemberAccessExpression();
    memberAccessExpression->SetOperand(std::move(operand.value()));
    memberAccessExpression->SetTkFullStop(tkFullStop.Ref());
    memberAccessExpression->SetTkIdentifier(tkIdentifier.Ref());
    
    return memberAccessExpression;
}


stPoolUniquePtr<stAnSubscriptExpression> stPrMemberExpression::PopSubscriptExpression() {
    if (!IsSubscriptExpression()) {
        stThrowErrorInvalidType();
    }
    
    stPoolUniquePtr<stAnSubscriptFragment> subscriptFragment = fragments.Top().PopSubscriptFragment();
    fragments.Pop();
    
    std::optional<stAnSubscriptExpression::Operand> operand = PopSubscriptExpressionOperand();
    if (!operand) {
        stThrowErrorUnreachableCode();
    }
    
    stPoolUniquePtr<stAnSubscriptExpression> subscriptExpression = stAstNodeFactory::CreateSubscriptExpression();
    subscriptExpression->SetOperand(std::move(operand.value()));
    subscriptExpression->SetSubscriptFragment(std::move(subscriptFragment));
    
    return subscriptExpression;
}


std::optional<stAnCallExpression::Operand> stPrMemberExpression::PopCallExpressionOperand() {
    stAnCallExpression::Operand operand;
    std::optional<stAnCallExpression::Operand> result;
    
    if (IsIdentifier()) {
        operand.StoreIdentifier(PopTkIdentifier());
    }
    else if (IsMemberAccessExpression()) {
        operand.StoreMemberAccessExpression(PopMemberAccessExpression());
    }
    else {
        return result;
    }
    
    result = std::move(operand);
    return result;
}


std::optional<stAnMemberAccessExpression::Operand> stPrMemberExpression::PopMemberAccessExpressionOperand() {
    stAnMemberAccessExpression::Operand operand;
    std::optional<stAnMemberAccessExpression::Operand> result;
    
    if (IsCallExpression()) {
        operand.StoreCallExpression(PopCallExpression());
    }
    else if (IsIdentifier()) {
        operand.StoreIdentifier(PopTkIdentifier());
    }
    else if (IsMemberAccessExpression()) {
        operand.StoreMemberAccessExpression(PopMemberAccessExpression());
    }
    else if (IsSubscriptExpression()) {
        operand.StoreSubscriptExpression(PopSubscriptExpression());
    }
    else {
        return result;
    }
    
    result = std::move(operand);
    return result;
}


std::optional<stAnSubscriptExpression::Operand> stPrMemberExpression::PopSubscriptExpressionOperand() {
    stAnSubscriptExpression::Operand operand;
    std::optional<stAnSubscriptExpression::Operand> result;
    
    if (IsCallExpression()) {
        operand.StoreCallExpression(PopCallExpression());
    }
    else if (IsIdentifier()) {
        operand.StoreIdentifier(PopTkIdentifier());
    }
    else if (IsMemberAccessExpression()) {
        operand.StoreMemberAccessExpression(PopMemberAccessExpression());
    }
    else if (IsSubscriptExpression()) {
        operand.StoreSubscriptExpression(PopSubscriptExpression());
    }
    else {
        return result;
    }
    
    result = std::move(operand);
    return result;
}
