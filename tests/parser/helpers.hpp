#include <gtest/gtest.h>


template <typename T>
void stTstVerifyObject(const T& objectA, const T& objectB) {
    ASSERT_EQ(&objectA, &objectB);
}


template <typename T>
void stTstVerifyObject(const stAstNode::Type objectTypeA, const T& objectA, const stAstNode::Type objectTypeB,
    const T& objectB) {
    ASSERT_EQ(objectTypeA, objectTypeB);
    ASSERT_EQ(&objectA, &objectB);
}
