#include "../ast_node_visitor.h"
#include "../const_ast_node_visitor.h"

#include "argument_list_fragment.h"
#include "argument_list_fragment_element.h"
#include "expression.h"


stConstOptRef<stAnCallExpression> stAnArgumentListFragment::Parent::AsCallExpressionConst() const {
    if (type != stAstNode::Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


stOptRef<stAnCallExpression> stAnArgumentListFragment::Parent::AsCallExpression() {
    if (type != stAstNode::Type::callExpression) {
        return std::nullopt;
    }
    
    return std::get<1>(value);
}


void stAnArgumentListFragment::Parent::StoreCallExpression(stAnCallExpression* value_) {
    type = stAstNode::Type::callExpression;
    value = value_;
}


stConstOptRef<stAnNewExpressionA> stAnArgumentListFragment::Parent::AsNewExpressionAConst() const {
    if (type != stAstNode::Type::newExpressionA) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


stOptRef<stAnNewExpressionA> stAnArgumentListFragment::Parent::AsNewExpressionA() {
    if (type != stAstNode::Type::newExpressionA) {
        return std::nullopt;
    }
    
    return std::get<2>(value);
}


void stAnArgumentListFragment::Parent::StoreNewExpressionA(stAnNewExpressionA* value_) {
    type = stAstNode::Type::newExpressionA;
    value = value_;
}


stConstOptRef<stAnNewExpressionB> stAnArgumentListFragment::Parent::AsNewExpressionBConst() const {
    if (type != stAstNode::Type::newExpressionB) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


stOptRef<stAnNewExpressionB> stAnArgumentListFragment::Parent::AsNewExpressionB() {
    if (type != stAstNode::Type::newExpressionB) {
        return std::nullopt;
    }
    
    return std::get<3>(value);
}


void stAnArgumentListFragment::Parent::StoreNewExpressionB(stAnNewExpressionB* value_) {
    type = stAstNode::Type::newExpressionB;
    value = value_;
}


void stAnArgumentListFragment::Parent::Reset() {
    type = stAstNode::Type::none;
    value = std::monostate();
}


stAnArgumentListFragment::stAnArgumentListFragment() {
    type = Type::argumentListFragment;
}


void stAnArgumentListFragment::AcceptConst(stConstAstNodeVisitor& visitor) const {
    if (expression) {
        expression->AcceptConst(visitor);
    }
    
    for (const stPoolUniquePtr<stAnArgumentListFragmentElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->AcceptConst(visitor);
    }
    
    visitor.VisitArgumentListFragment(*this);
}


void stAnArgumentListFragment::Accept(stAstNodeVisitor& visitor) {
    if (expression) {
        expression->Accept(visitor);
    }
    
    for (stPoolUniquePtr<stAnArgumentListFragmentElement>& element : elements) {
        if (!element) {
            continue;
        }
        
        element->Accept(visitor);
    }
    
    visitor.VisitArgumentListFragment(*this);
}
