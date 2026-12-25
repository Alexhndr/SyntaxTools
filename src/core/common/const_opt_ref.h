#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_H


#include "opt_ref.h"


template <typename T>
class stConstOptRef final {
public:
    stConstOptRef(const T& reference_)
        : reference(reference_) {
    }
    
    stConstOptRef(const T* pointer);
    stConstOptRef(const std::optional<T>& optRef);
    stConstOptRef(const stPoolUniquePtr<T>& uniquePtr);
    stConstOptRef(const stOptRef<T>& optRef);
    
    stConstOptRef(std::nullopt_t)
        : reference(std::nullopt) {
    }
    
    [[nodiscard]]
    bool HasRef() const { return reference.has_value(); }
    
    const T& Ref() const { return reference.value().get(); }

private:
    std::optional<std::reference_wrapper<const T>> reference;
};


#include "const_opt_ref.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_H
