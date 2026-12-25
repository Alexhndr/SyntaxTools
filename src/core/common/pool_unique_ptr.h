#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_H


#include <memory>

#include "pool_deleter.h"


template <typename T>
using stPoolUniquePtr = std::unique_ptr<T, stPoolDeleter<T>>;


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_UNIQUE_PTR_H
