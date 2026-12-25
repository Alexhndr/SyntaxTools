#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_STACK_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_STACK_H


#include <cstddef>

#include "exceptions.h"


template <typename T, typename Sequence>
class stStack final {
public:
    explicit stStack() = default;
    
    bool IsEmpty() const { return sequence.IsEmpty(); }
    void Pop();
    
    template<typename... Args>
    void EmplaceBack(Args&&... args) { sequence.EmplaceBack(args...); }
    
    void Push(const T&& value) { sequence.Add(std::move(value)); }
    size_t Size() const { return sequence.Length(); }
    
    const T& Top() const;
    T& Top();

private:
    Sequence sequence;
};


#include "stack.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_STACK_H
