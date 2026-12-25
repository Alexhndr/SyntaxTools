template <typename T>
stConstOptRef<T>::stConstOptRef(const T* pointer) {
    if (!pointer) {
        reference = std::nullopt;
        return;
    }
    
    reference = *pointer;
}


template <typename T>
stConstOptRef<T>::stConstOptRef(const std::optional<T>& optRef) {
    if (!optRef.has_value()) {
        reference = std::nullopt;
        return;
    }
    
    reference = optRef.value();
}


template <typename T>
stConstOptRef<T>::stConstOptRef(const stPoolUniquePtr<T>& uniquePtr) {
    if (!uniquePtr.get()) {
        reference = std::nullopt;
        return;
    }
    
    reference = *uniquePtr.get();
}


template <typename T>
stConstOptRef<T>::stConstOptRef(const stOptRef<T>& optRef) {
    if (!optRef.HasRef()) {
        reference = std::nullopt;
        return;
    }
    
    reference = optRef.Ref();
}
