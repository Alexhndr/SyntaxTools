#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_OBJECT_POOL_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_OBJECT_POOL_H


#include <vector>


// Simple object pool. It allows to avoid a large number of memory allocations during the creating AST nodes and parser
// rules
template <typename T>
class stObjectPool final {
public:
    explicit stObjectPool();
    ~stObjectPool();
    
    // Creates new element of the pool with constructor arguments 'args'
    template<typename ...Args>
    T* GetNew(Args&&... args);
    
    // Removes existing element of the pool 'object'
    void Free(T* object);
    
    // Resets the pool
    void Reset();
    
    // Shrinks the pool by decreasing size of it's internal storage at the cost of removing non-used elements
    void Shrink();

private:
    // Clears the pool
    void Clear();
    
    // The array of boolean marks. The mark determines an element of the internal storage that have the same index is
    // used (non-empty) or not
    std::vector<char> usageMask;
    
    // The internal storage array
    std::vector<T*> storage;
};


#include "object_pool.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_OBJECT_POOL_H
