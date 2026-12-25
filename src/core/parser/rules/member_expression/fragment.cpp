#include "fragment.h"


stPoolUniquePtr<stAnArgumentListFragment> stPrMemberExpressionFragment::PopArgumentListFragment() {
    if (type != Type::argumentListFragment) {
        return nullptr;
    }
    
    return std::move(std::get<2>(value));
}


void stPrMemberExpressionFragment::StoreArgumentListFragment(stPoolUniquePtr<stAnArgumentListFragment> value_) {
    type = Type::argumentListFragment;
    value = std::move(value_);
}


stOptRef<stToken> stPrMemberExpressionFragment::PopFullStop() {
    if (type != Type::fullStop) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stPrMemberExpressionFragment::StoreFullStop(const stToken& value_) {
    if (value_.type != stTokenType::fullStop) {
        Reset();
        return;
    }
    
    type = Type::fullStop;
    value = value_;
}


stOptRef<stToken> stPrMemberExpressionFragment::PopIdentifier() {
    if (type != Type::identifier) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stPrMemberExpressionFragment::StoreIdentifier(const stToken& value_) {
    if (value_.type != stTokenType::identifier) {
        Reset();
        return;
    }
    
    type = Type::identifier;
    value = value_;
}


stPoolUniquePtr<stAnSubscriptFragment> stPrMemberExpressionFragment::PopSubscriptFragment() {
    if (type != Type::subscriptFragment) {
        return nullptr;
    }
    
    return std::move(std::get<3>(value));
}


void stPrMemberExpressionFragment::StoreSubscriptFragment(stPoolUniquePtr<stAnSubscriptFragment> value_) {
    type = Type::subscriptFragment;
    value = std::move(value_);
}


void stPrMemberExpressionFragment::Reset() {
    type = Type::none;
    value = std::monostate();
}
