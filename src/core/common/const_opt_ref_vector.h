#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_VECTOR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_VECTOR_H


#include "const_opt_ref.h"
#include "exceptions.h"
#include "pool_unique_ptr_vector.h"


template <typename T>
class stConstOptRefVector final {
public:
    class Iterator final {
    public:
        Iterator(const stConstOptRefVector& vector_, const size_t index_)
            : vector(vector_),
            index(index_) {
        }
        
        stConstOptRef<T> operator*() const { return vector[index]; }
        stConstOptRef<T> ToConstOptRef() const { return vector[index]; }
        
        Iterator& operator++();
        Iterator operator++(int);
        
        friend bool operator==(const Iterator& a, const Iterator& b) {
            return &a.vector == &b.vector
                && a.index == b.index;
        }
        
        friend bool operator!=(const Iterator& a, const Iterator& b) {
            return &a.vector != &b.vector
                || a.index != b.index;
        }
    
    private:
        const stConstOptRefVector& vector;
        size_t index = 0u;
    };
    
    stConstOptRefVector(const stPoolUniquePtrVector<T>& vector_)
        : vector(vector_) {
    }
    
    stConstOptRef<T> Back() const;
    size_t Capacity() const { return vector.capacity(); }
    stConstOptRef<T> Front() const;
    bool IndexIsValid(const size_t index) const { return index < vector.size(); }
    bool IsEmpty() const { return vector.empty(); }
    size_t Length() const { return vector.size(); }
    
    stConstOptRef<T> operator[](const size_t index) const;
    
    Iterator begin() const { return Iterator(*this, 0u); }
    Iterator end() const { return Iterator(*this, Length()); }

private:
    const stPoolUniquePtrVector<T>& vector;
};


#include "const_opt_ref_vector.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_CONST_OPT_REF_VECTOR_H
