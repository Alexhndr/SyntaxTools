#include "rule_pools.h"


stObjectPool<stPrArgumentListFragmentElement>& stPrGetPoolArgumentListFragmentElement() {
    static stObjectPool<stPrArgumentListFragmentElement> pool;
    return pool;
}


std::function<void(stPrArgumentListFragmentElement* pArgumentListFragmentElement)>
    stPrGetPoolDeleterArgumentListFragmentElement() {
    return [&](stPrArgumentListFragmentElement* pArgumentListFragmentElement) {
            stPrGetPoolArgumentListFragmentElement().Free(pArgumentListFragmentElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterArgumentListFragmentElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolArgumentListFragmentElement().Free(dynamic_cast<stPrArgumentListFragmentElement*>(pRule)); };
}


stObjectPool<stPrBlockElement>& stPrGetPoolBlockElement() {
    static stObjectPool<stPrBlockElement> pool;
    return pool;
}


std::function<void(stPrBlockElement* pBlockElement)> stPrGetPoolDeleterBlockElement() {
    return [&](stPrBlockElement* pBlockElement) {
            stPrGetPoolBlockElement().Free(pBlockElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterBlockElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolBlockElement().Free(dynamic_cast<stPrBlockElement*>(pRule)); };
}


stObjectPool<stPrGlobalVarListDeclarationElement>& stPrGetPoolGlobalVarListDeclarationElement() {
    static stObjectPool<stPrGlobalVarListDeclarationElement> pool;
    return pool;
}


std::function<void(stPrGlobalVarListDeclarationElement* pGlobalVarListDeclarationElement)>
    stPrGetPoolDeleterGlobalVarListDeclarationElement() {
    return [&](stPrGlobalVarListDeclarationElement* pGlobalVarListDeclarationElement) {
            stPrGetPoolGlobalVarListDeclarationElement().Free(pGlobalVarListDeclarationElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterGlobalVarListDeclarationElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolGlobalVarListDeclarationElement().Free(dynamic_cast<stPrGlobalVarListDeclarationElement*>(pRule)); };
}


stObjectPool<stPrIfStatementElseIfBranch>& stPrGetPoolIfStatementElseIfBranch() {
    static stObjectPool<stPrIfStatementElseIfBranch> pool;
    return pool;
}


std::function<void(stPrIfStatementElseIfBranch* pIfStatementElseIfBranch)> stPrGetPoolDeleterIfStatementElseIfBranch() {
    return [&](stPrIfStatementElseIfBranch* pIfStatementElseIfBranch) {
            stPrGetPoolIfStatementElseIfBranch().Free(pIfStatementElseIfBranch); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterIfStatementElseIfBranchB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolIfStatementElseIfBranch().Free(dynamic_cast<stPrIfStatementElseIfBranch*>(pRule)); };
}


stObjectPool<stPrLocalVarListDeclarationElement>& stPrGetPoolLocalVarListDeclarationElement() {
    static stObjectPool<stPrLocalVarListDeclarationElement> pool;
    return pool;
}


std::function<void(stPrLocalVarListDeclarationElement* pLocalVarListDeclarationElement)>
    stPrGetPoolDeleterLocalVarListDeclarationElement() {
    return [&](stPrLocalVarListDeclarationElement* pLocalVarListDeclarationElement) {
            stPrGetPoolLocalVarListDeclarationElement().Free(pLocalVarListDeclarationElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterLocalVarListDeclarationElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolLocalVarListDeclarationElement().Free(dynamic_cast<stPrLocalVarListDeclarationElement*>(pRule)); };
}


stObjectPool<stPrMemberExpressionListElement>& stPrGetPoolMemberExpressionListElement() {
    static stObjectPool<stPrMemberExpressionListElement> pool;
    return pool;
}


std::function<void(stPrMemberExpressionListElement* pMemberExpressionListElement)>
    stPrGetPoolDeleterMemberExpressionListElement() {
    return [&](stPrMemberExpressionListElement* pMemberExpressionListElement) {
            stPrGetPoolMemberExpressionListElement().Free(pMemberExpressionListElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterMemberExpressionListElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolMemberExpressionListElement().Free(dynamic_cast<stPrMemberExpressionListElement*>(pRule)); };
}


stObjectPool<stPrMultilineStringElement>& stPrGetPoolMultilineStringElement() {
    static stObjectPool<stPrMultilineStringElement> pool;
    return pool;
}


std::function<void(stPrMultilineStringElement* pMultilineStringElement)> stPrGetPoolDeleterMultilineStringElement() {
    return [&](stPrMultilineStringElement* pMultilineStringElement) {
            stPrGetPoolMultilineStringElement().Free(pMultilineStringElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterMultilineStringElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolMultilineStringElement().Free(dynamic_cast<stPrMultilineStringElement*>(pRule)); };
}


stObjectPool<stPrParameterListFragmentElement>& stPrGetPoolParameterListFragmentElement() {
    static stObjectPool<stPrParameterListFragmentElement> pool;
    return pool;
}


std::function<void(stPrParameterListFragmentElement* pParameterListFragmentElement)>
    stPrGetPoolDeleterParameterListFragmentElement() {
    return [&](stPrParameterListFragmentElement* pParameterListFragmentElement) {
            stPrGetPoolParameterListFragmentElement().Free(pParameterListFragmentElement); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterParameterListFragmentElementB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolParameterListFragmentElement().Free(dynamic_cast<stPrParameterListFragmentElement*>(pRule)); };
}


stObjectPool<stPrPpIfBlockElseIfBranch>& stPrGetPoolPpIfBlockElseIfBranch() {
    static stObjectPool<stPrPpIfBlockElseIfBranch> pool;
    return pool;
}


std::function<void(stPrPpIfBlockElseIfBranch* pPpIfBlockElseIfBranch)> stPrGetPoolDeleterPpIfBlockElseIfBranch() {
    return [&](stPrPpIfBlockElseIfBranch* pPpIfBlockElseIfBranch) {
            stPrGetPoolPpIfBlockElseIfBranch().Free(pPpIfBlockElseIfBranch); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterPpIfBlockElseIfBranchB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolPpIfBlockElseIfBranch().Free(dynamic_cast<stPrPpIfBlockElseIfBranch*>(pRule)); };
}


stObjectPool<stPrSubscriptFragment>& stPrGetPoolSubscriptFragment() {
    static stObjectPool<stPrSubscriptFragment> pool;
    return pool;
}


std::function<void(stPrSubscriptFragment* pSubscriptFragment)> stPrGetPoolDeleterSubscriptFragment() {
    return [&](stPrSubscriptFragment* pSubscriptFragment) {
            stPrGetPoolSubscriptFragment().Free(pSubscriptFragment); };
}


std::function<void(stPrRule* pRule)> stPrGetPoolDeleterSubscriptFragmentB() {
    return [&](stPrRule* pRule) {
        stPrGetPoolSubscriptFragment().Free(dynamic_cast<stPrSubscriptFragment*>(pRule)); };
}
