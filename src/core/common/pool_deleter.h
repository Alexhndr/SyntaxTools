#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_DELETER_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_DELETER_H


#include <functional>


template <typename T>
using stPoolDeleter = std::function<void(T*)>;


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_POOL_DELETER_H
