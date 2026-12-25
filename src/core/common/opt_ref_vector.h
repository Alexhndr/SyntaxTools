#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_VECTOR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_VECTOR_H


#include "exceptions.h"
#include "opt_ref.h"
#include "pool_unique_ptr_vector.h"


template <typename T>
class stOptRefVector final {
public:
    class Iterator final {
    public:
        Iterator(const stOptRefVector& vector_, const size_t index_)
            : vector(vector_),
            index(index_) {
        }
        
        stOptRef<T> operator*() const { return vector[index]; }
        stOptRef<T> ToOptRef() const { return vector[index]; }
        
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
        const stOptRefVector& vector;
        size_t index = 0u;
    };
    
    stOptRefVector(stPoolUniquePtrVector<T>& vector_)
        : vector(vector_) {
    }
    
    void Add(stPoolUniquePtr<T> value) { vector.push_back(std::move(value)); }
    stOptRef<T> Back() const;
    size_t Capacity() const { return vector.capacity(); }
    void Clear() { vector.clear(); }
    stPoolUniquePtr<T> ExtractBack();
    stOptRef<T> Front() const;
    bool IndexIsValid(const size_t index) const { return index < vector.size(); }
    void Insert(size_t index, stPoolUniquePtr<T> value);
    bool IsEmpty() const { return vector.empty(); }
    size_t Length() const { return vector.size(); }
    void Remove(size_t index);
    void Shrink() { vector.shrink_to_fit(); }
    
    stOptRef<T> operator[](const size_t index) const;
    
    Iterator begin() const { return Iterator(*this, 0u); }
    Iterator end() const { return Iterator(*this, Length()); }

private:
    IndexIsValidForInsertion(const size_t index) const { return IndexIsValid(index)
        || index == vector.size(); }
    
    stPoolUniquePtrVector<T>& vector;
};


#include "opt_ref_vector.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_OPT_REF_VECTOR_H
