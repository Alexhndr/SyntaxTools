#ifndef SYNTAX_TOOLS_SRC_CORE_COMMON_PREALLOCATED_VECTOR_H
#define SYNTAX_TOOLS_SRC_CORE_COMMON_PREALLOCATED_VECTOR_H


#include <vector>

#include "exceptions.h"


template <typename T, size_t CAPACITY>
class stPreallocatedVector final {
public:
    class Iterator final {
    public:
        Iterator(stPreallocatedVector& vector_, const size_t index_)
            : vector(vector_),
            index(index_) {
        }
        
        T& operator*() const { return vector[index]; }
        T& ToRef() const { return vector[index]; }
        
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
        stPreallocatedVector& vector;
        size_t index = 0u;
    };
    
    explicit stPreallocatedVector() = default;
    
    template<typename... Args>
    void EmplaceBack(Args&&... args) { vector.emplace_back(args...); }
    
    void Add(const T&& value) { vector.push_back(std::move(value)); }
    const T& Back() const;
    T& Back();
    size_t Capacity() const { return vector.capacity(); }
    void Clear() { vector.clear(); }
    T ExtractBack();
    T& Front();
    bool IndexIsValid(const size_t index) const { return index < vector.size(); }
    void Insert(const size_t index, const T& value);
    bool IsEmpty() const { return vector.empty(); }
    size_t Length() const { return vector.size(); }
    void Remove(const size_t index);
    void Shrink() { vector.shrink_to_fit(); }
    
    const T& operator[](const size_t index) const;
    T& operator[](const size_t index);
    
    Iterator begin() { return Iterator(*this, 0u); }
    Iterator end() { return Iterator(*this, Length()); }

private:
    IndexIsValidForInsertion(const size_t index) const { return IndexIsValid(index)
        || index == vector.size(); }
    
    std::vector<T> vector;
};


#include "preallocated_vector.hpp"


#endif // SYNTAX_TOOLS_SRC_CORE_COMMON_PREALLOCATED_VECTOR_H
