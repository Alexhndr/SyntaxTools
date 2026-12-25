template <typename T>
stOptRef<T>::stOptRef(T* pointer) {
    if (!pointer) {
        reference = std::nullopt;
        return;
    }
    
    reference = *pointer;
}


template <typename T>
stOptRef<T>::stOptRef(std::optional<T>& optRef) {
    if (!optRef.has_value()) {
        reference = std::nullopt;
        return;
    }
    
    reference = optRef.value();
}


template <typename T>
stOptRef<T>::stOptRef(const stPoolUniquePtr<T>& uniquePtr) {
    if (!uniquePtr.get()) {
        reference = std::nullopt;
        return;
    }
    
    reference = *uniquePtr.get();
}
