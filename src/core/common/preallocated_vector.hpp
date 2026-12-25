template <typename T, size_t CAPACITY>
typename stPreallocatedVector<T, CAPACITY>::Iterator& stPreallocatedVector<T, CAPACITY>::Iterator::operator++() {
    index++;
    return *this;
}


template <typename T, size_t CAPACITY>
typename stPreallocatedVector<T, CAPACITY>::Iterator stPreallocatedVector<T, CAPACITY>::Iterator::operator++(int) {
    const Iterator temp = *this;
    ++(*this);
    return temp;
}


template <typename T, size_t CAPACITY>
const T& stPreallocatedVector<T, CAPACITY>::Back() const {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return vector.back();
}


template <typename T, size_t CAPACITY>
T& stPreallocatedVector<T, CAPACITY>::Back() {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return vector.back();
}


template <typename T, size_t CAPACITY>
T stPreallocatedVector<T, CAPACITY>::ExtractBack() {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    T result = std::move(vector.back());
    vector.pop_back();
    return std::move(result);
}


template <typename T, size_t CAPACITY>
T& stPreallocatedVector<T, CAPACITY>::Front() {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return vector.front();
}


template <typename T, size_t CAPACITY>
void stPreallocatedVector<T, CAPACITY>::Insert(const size_t index, const T& value) {
    if (!IndexIsValidForInsertion(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    vector.insert(vector.begin() + index, std::move(value));
}


template <typename T, size_t CAPACITY>
void stPreallocatedVector<T, CAPACITY>::Remove(const size_t index) {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    vector.erase(vector.begin() + index);
}


template <typename T, size_t CAPACITY>
const T& stPreallocatedVector<T, CAPACITY>::operator[](const size_t index) const {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return vector[index];
}


template <typename T, size_t CAPACITY>
T& stPreallocatedVector<T, CAPACITY>::operator[](const size_t index) {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return vector[index];
}
