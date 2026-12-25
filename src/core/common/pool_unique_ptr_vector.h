#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_VECTOR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_VECTOR_H


#include <vector>

#include "pool_unique_ptr.h"


template <typename T>
using stPoolUniquePtrVector = std::vector<stPoolUniquePtr<T>>;


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_VECTOR_H
