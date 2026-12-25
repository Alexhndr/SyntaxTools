template <typename T>
typename stConstOptRefVector<T>::Iterator& stConstOptRefVector<T>::Iterator::operator++() {
    index++;
    return *this;
}


template <typename T>
typename stConstOptRefVector<T>::Iterator stConstOptRefVector<T>::Iterator::operator++(int) {
    const Iterator temp = *this;
    ++(*this);
    return temp;
}


template <typename T>
stConstOptRef<T> stConstOptRefVector<T>::Back() const {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return stConstOptRef<T>(vector.back());
}


template <typename T>
stConstOptRef<T> stConstOptRefVector<T>::operator[](const size_t index) const {
    if (!IndexIsValid(index)) {
        stThrowErrorIndexIsInvalid();
    }
    
    return stConstOptRef<T>(vector[index]);
}


template <typename T>
stConstOptRef<T> stConstOptRefVector<T>::Front() const {
    if (vector.empty()) {
        stThrowErrorVectorIsEmpty();
    }
    
    return stConstOptRef<T>(vector.front());
}
