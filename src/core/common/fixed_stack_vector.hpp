template <typename T, size_t CAPACITY>
typename stFixedStackVector<T, CAPACITY>::ConstIterator& stFixedStackVector<T, CAPACITY>::ConstIterator::operator++() {
    index++;
    return *this;
}


template <typename T, size_t CAPACITY>
typename stFixedStackVector<T, CAPACITY>::ConstIterator
    stFixedStackVector<T, CAPACITY>::ConstIterator::operator++(int) {
    const ConstIterator temp = *this;
    ++(*this);
    return temp;
}


template <typename T, size_t CAPACITY>
typename stFixedStackVector<T, CAPACITY>::Iterator& stFixedStackVector<T, CAPACITY>::Iterator::operator++() {
    index++;
    return *this;
}


template <typename T, size_t CAPACITY>
typename stFixedStackVector<T, CAPACITY>::Iterator stFixedStackVector<T, CAPACITY>::Iterator::operator++(int) {
    const Iterator temp = *this;
    ++(*this);
    return temp;
}


template <typename T, size_t CAPACITY>
void stFixedStackVector<T, CAPACITY>::AddValue(const T value) {
    if (length == CAPACITY) {
        stThrowErrorVectorIsFull();
    }
    
    data[length] = value;
    length++;
}


template <typename T, size_t CAPACITY>
void stFixedStackVector<T, CAPACITY>::AddRef(const T& ref) {
    if (length == CAPACITY) {
        stThrowErrorVectorIsFull();
    }
    
    data[length] = ref;
    length++;
}


template <typename T, size_t CAPACITY>
void stFixedStackVector<T, CAPACITY>::InsertValue(const size_t index, const T value) {
    if (length == CAPACITY) {
        stThrowErrorVectorIsFull();
    }
    
    if (!IndexIsValidForInsertion(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    for (size_t i = length; i > index; --i) {
        data[i] = data[i - 1u];
    }
    
    data[index] = value;
    length++;
}


template <typename T, size_t CAPACITY>
void stFixedStackVector<T, CAPACITY>::InsertRef(const size_t index, const T& value) {
    if (length == CAPACITY) {
        stThrowErrorVectorIsFull();
    }
    
    if (!IndexIsValidForInsertion(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    for (size_t i = length; i > index; --i) {
        data[i] = data[i - 1u];
    }
    
    data[index] = value;
    length++;
}


template <typename T, size_t CAPACITY>
void stFixedStackVector<T, CAPACITY>::Remove(const size_t index) {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    for (size_t i = index; i < length - 1u; ++i) {
        data[i] = data[i + 1u];
    }
    
    length--;
}


template <typename T, size_t CAPACITY>
const T& stFixedStackVector<T, CAPACITY>::operator[](const size_t index) const {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return data[index];
}


template <typename T, size_t CAPACITY>
T& stFixedStackVector<T, CAPACITY>::operator[](const size_t index) {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return data[index];
}
