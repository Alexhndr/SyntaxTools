#include <stdexcept>

#include "exceptions.h"


void stThrowErrorUnreachableCode() {
    std::domain_error("Unreachable code");
}


void stThrowErrorInvalidType() {
    std::domain_error("The invalid type");
}


void stThrowErrorStackIsEmpty() {
    std::domain_error("The stack is empty");
}


void stThrowErrorVectorIsEmpty() {
    std::domain_error("The vector is empty");
}


void stThrowErrorVectorIsFull() {
    std::domain_error("The vector is full");
}


void stThrowErrorIndexIsInvalid() {
    std::domain_error("The index is invalid");
}
