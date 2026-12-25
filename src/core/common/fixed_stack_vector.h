#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_FIXED_STACK_VECTOR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_FIXED_STACK_VECTOR_H


#include <cstddef>

#include "exceptions.h"


template <typename T, size_t CAPACITY>
class stFixedStackVector final {
public:
    class ConstIterator final {
    public:
        ConstIterator(const stFixedStackVector& vector_, const size_t index_)
            : vector(vector_),
            index(index_) {
        }
        
        const T& operator*() const { return vector[index]; }
        
        ConstIterator& operator++();
        ConstIterator operator++(int);
        
        friend bool operator==(const ConstIterator& a, const ConstIterator& b) {
            return &a.vector == &b.vector
                && a.index == b.index;
        }
        
        friend bool operator!=(const ConstIterator& a, const ConstIterator& b) {
            return &a.vector != &b.vector
                || a.index != b.index;
        }
        
    private:
        const stFixedStackVector& vector;
        size_t index = 0u;
    };
    
    class Iterator final {
    public:
        Iterator(stFixedStackVector& vector_, const size_t index_)
            : vector(vector_),
            index(index_) {
        }
        
        T& operator*() const { return vector[index]; }
        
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
        stFixedStackVector& vector;
        size_t index = 0u;
    };
    
    stFixedStackVector() = default;
    
    void AddValue(const T value);
    void AddRef(const T& ref);
    size_t Capacity() const { return CAPACITY; }
    void Clear() { length = 0u; }
    bool IndexIsValid(const size_t index) const { return index < length; }
    void InsertValue(const size_t index, const T value);
    void InsertRef(const size_t index, const T& value);
    bool IsEmpty() const { return length == 0u; }
    size_t Length() const { return length; }
    void Remove(const size_t index);
    
    const T& operator[](const size_t index) const;
    T& operator[](const size_t index);
    
    ConstIterator begin() const { return ConstIterator(*this, 0u); }
    Iterator begin() { return Iterator(*this, 0u); }
    
    ConstIterator end() const { return ConstIterator(*this, Length()); }
    Iterator end() { return Iterator(*this, Length()); }
    
private:
    IndexIsValidForInsertion(const size_t index) const { return IndexIsValid(index)
        || index == length; }
    
    T data[CAPACITY];
    size_t length = 0u;
};


#include "fixed_stack_vector.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_FIXED_STACK_VECTOR_H
