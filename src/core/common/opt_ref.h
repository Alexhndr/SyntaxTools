#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_H


#include <optional>

#include "pool_unique_ptr.h"


template <typename T>
class stOptRef final {
public:
    stOptRef(T& reference_)
        : reference(reference_) {
    }
    
    stOptRef(T* pointer);
    stOptRef(std::optional<T>& optRef);
    stOptRef(const stPoolUniquePtr<T>& uniquePtr);
    
    stOptRef(std::nullopt_t)
        : reference(std::nullopt) {
    }
    
    [[nodiscard]]
    bool HasRef() const { return reference.has_value(); }
    
    T& Ref() const { return reference.value().get(); }

private:
    std::optional<std::reference_wrapper<T>> reference;
};


#include "opt_ref.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_H
