template <typename T>
typename stOptRefVector<T>::Iterator& stOptRefVector<T>::Iterator::operator++() {
    index++;
    return *this;
}


template <typename T>
typename stOptRefVector<T>::Iterator stOptRefVector<T>::Iterator::operator++(int) {
    const Iterator temp = *this;
    ++(*this);
    return temp;
}


template <typename T>
stOptRef<T> stOptRefVector<T>::Back() const {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return stOptRef<T>(vector.back());
}


template <typename T>
stPoolUniquePtr<T> stOptRefVector<T>::ExtractBack() {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    stPoolUniquePtr<T> result = std::move(vector.back());
    vector.pop_back();
    return std::move(result);
}


template <typename T>
stOptRef<T> stOptRefVector<T>::Front() const {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return stOptRef<T>(vector.front());
}


template <typename T>
void stOptRefVector<T>::Insert(const size_t index, stPoolUniquePtr<T> value) {
    if (!IndexIsValidForInsertion(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    vector.insert(vector.begin() + index, std::move(value));
}


template <typename T>
void stOptRefVector<T>::Remove(const size_t index) {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    vector.erase(vector.begin() + index);
}


template <typename T>
stOptRef<T> stOptRefVector<T>::operator[](const size_t index) const {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return stOptRef<T>(vector[index]);
}
