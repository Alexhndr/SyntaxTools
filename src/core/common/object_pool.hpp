template <typename T>
stObjectPool<T>::stObjectPool() {
    // The default capacity of the empty pool
    const size_t SIZE_TO_RESERVE = 8;
    
    usageMask.reserve(SIZE_TO_RESERVE);
    storage.reserve(SIZE_TO_RESERVE);
}


template <typename T>
stObjectPool<T>::~stObjectPool() {
    Clear();
}


template <typename T>
template <typename ...Args>
T* stObjectPool<T>::GetNew(Args&&... args) {
    // Finds first empty element and creates a new element at it's place. It allows to avoid a memory allocation. If
    // there isn't empty elements it pushes back the new element to the internal storage what can already cause the
    // memory allocation
    
    size_t index = 0;
    bool wasFound = false;
    
    for (index = 0; index < storage.size(); ++index) {
        if (usageMask[index] == 0) {
            wasFound = true;
            break;
        }
    }
    
    T* object = nullptr;
    if (!wasFound) {
        object = new T(std::forward<Args>(args)...);
        storage.push_back(object);
        usageMask.push_back(1);
    }
    else {
        object = new(storage[index]) T(std::forward<Args>(args)...);
        usageMask[index] = 1;
    }
    
    return object;
}


template <typename T>
void stObjectPool<T>::Free(T* object) {
    // Only marks the element as non-used and executes it's desctructor. It allows to avoid a memory deallocation
    size_t index = 0;
    bool wasFound = false;
    
    for (index = 0; index < storage.size(); ++index) {
        if (storage[index] == object) {
            wasFound = true;
            break;
        }
    }
    
    if (!wasFound) {
        return;
    }
    
    object->~T();
    usageMask[index] = 0;
}


template <typename T>
void stObjectPool<T>::Reset() {
    Clear();
    storage.resize(0u);
    usageMask.resize(0u);
}


template <typename T>
void stObjectPool<T>::Shrink() {
    // Decreases size of the internal storage by discarding a sequence of non-used elements from back of the storage
    
    size_t maxIndex = 0;
    bool wasFound = false;
    
    for (size_t index = 0; index < storage.size(); ++index) {
        if (usageMask[index] == 1) {
            maxIndex = index;
            wasFound = true;
        }
    }
    
    if (!wasFound) {
        return;
    }
    
    const size_t sizeToResize = maxIndex + 1;
    usageMask.resize(sizeToResize);
    storage.resize(sizeToResize);
}


template <typename T>
void stObjectPool<T>::Clear() {
    for (size_t index = 0; index < storage.size(); ++index) {
        if (usageMask[index] == 0) {
            continue;
        }
        
        storage[index]->~T();
        usageMask[index] = 0;
    }
    
    storage.clear();
    usageMask.clear();
}
