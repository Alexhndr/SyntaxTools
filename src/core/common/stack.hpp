template <typename T, typename Sequence>
void stStack<T, Sequence>::Pop() {
    if (IsEmpty()) {
        stThrowErrorStackIsEmpty();
    }
    
    sequence.Remove(sequence.Length() - 1u);
}


template <typename T, typename Sequence>
T& stStack<T, Sequence>::Top() {
    if (IsEmpty()) {
        stThrowErrorStackIsEmpty();
    }
    
    return sequence.Back();
}


template <typename T, typename Sequence>
const T& stStack<T, Sequence>::Top() const {
    if (IsEmpty()) {
        stThrowErrorStackIsEmpty();
    }
    
    return sequence.Back();
}
