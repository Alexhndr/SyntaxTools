#include <gtest/gtest.h>

#include "../../src/core/common/preallocated_vector.h"


// Todo 293
// ADR: It's necessary to check values near (+ / - 1) the capacity of the vector


TEST(stCommon, PreallocatedVector_EmplaceBack_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    
    ASSERT_EQ(preallocatedVector.Length(), 1u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    
    ASSERT_EQ(preallocatedVector.Length(), 3u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    
    ASSERT_EQ(preallocatedVector.Length(), 5u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    preallocatedVector.EmplaceBack(6u);
    preallocatedVector.EmplaceBack(7u);
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    preallocatedVector.EmplaceBack(6u);
    preallocatedVector.EmplaceBack(7u);
    preallocatedVector.EmplaceBack(8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    preallocatedVector.EmplaceBack(6u);
    preallocatedVector.EmplaceBack(7u);
    preallocatedVector.EmplaceBack(8u);
    preallocatedVector.EmplaceBack(9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 9u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    preallocatedVector.EmplaceBack(6u);
    preallocatedVector.EmplaceBack(7u);
    preallocatedVector.EmplaceBack(8u);
    preallocatedVector.EmplaceBack(9u);
    preallocatedVector.EmplaceBack(10u);
    preallocatedVector.EmplaceBack(11u);
    
    ASSERT_EQ(preallocatedVector.Length(), 11u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
}


TEST(stCommon, PreallocatedVector_EmplaceBack_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.EmplaceBack(1u);
    preallocatedVector.EmplaceBack(2u);
    preallocatedVector.EmplaceBack(3u);
    preallocatedVector.EmplaceBack(4u);
    preallocatedVector.EmplaceBack(5u);
    preallocatedVector.EmplaceBack(6u);
    preallocatedVector.EmplaceBack(7u);
    preallocatedVector.EmplaceBack(8u);
    preallocatedVector.EmplaceBack(9u);
    preallocatedVector.EmplaceBack(10u);
    preallocatedVector.EmplaceBack(11u);
    preallocatedVector.EmplaceBack(12u);
    preallocatedVector.EmplaceBack(13u);
    
    ASSERT_EQ(preallocatedVector.Length(), 13u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
    ASSERT_EQ(preallocatedVector[12u], 13u);
}


TEST(stCommon, PreallocatedVector_Add_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    ASSERT_EQ(preallocatedVector.Length(), 1u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
}


TEST(stCommon, PreallocatedVector_Add_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_EQ(preallocatedVector.Length(), 3u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
}


TEST(stCommon, PreallocatedVector_Add_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_EQ(preallocatedVector.Length(), 5u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
}


TEST(stCommon, PreallocatedVector_Add_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
}


TEST(stCommon, PreallocatedVector_Add_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
}


TEST(stCommon, PreallocatedVector_Add_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 9u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
}


TEST(stCommon, PreallocatedVector_Add_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_EQ(preallocatedVector.Length(), 11u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
}


TEST(stCommon, PreallocatedVector_Add_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_EQ(preallocatedVector.Length(), 13u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
    ASSERT_EQ(preallocatedVector[12u], 13u);
}


TEST(stCommon, PreallocatedVector_Back_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 1u);
}


TEST(stCommon, PreallocatedVector_Back_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 3u);
}


TEST(stCommon, PreallocatedVector_Back_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 5u);
}


TEST(stCommon, PreallocatedVector_Back_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 7u);
}


TEST(stCommon, PreallocatedVector_Back_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 8u);
}


TEST(stCommon, PreallocatedVector_Back_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 9u);
}


TEST(stCommon, PreallocatedVector_Back_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 11u);
}


TEST(stCommon, PreallocatedVector_Back_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 13u);
}


TEST(stCommon, PreallocatedVector_Back_Const_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 1u);
}


TEST(stCommon, PreallocatedVector_Back_Const_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 3u);
}


TEST(stCommon, PreallocatedVector_Back_Const_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 5u);
}


TEST(stCommon, PreallocatedVector_Back_Const_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 7u);
}


TEST(stCommon, PreallocatedVector_Back_Const_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 8u);
}


TEST(stCommon, PreallocatedVector_Back_Const_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 9u);
}


TEST(stCommon, PreallocatedVector_Back_Const_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 11u);
}


TEST(stCommon, PreallocatedVector_Back_Const_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    const uint32_t& backValue = preallocatedVector.Back();
    ASSERT_EQ(backValue, 13u);
}


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_A) {
    stPreallocatedVector<uint32_t, 1u> preallocatedVector;
    ASSERT_TRUE(preallocatedVector.Capacity() >= 1u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_B) {
    stPreallocatedVector<uint32_t, 3u> preallocatedVector;
    ASSERT_TRUE(preallocatedVector.Capacity() >= 3u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_CA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_CB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_CC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_CD) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}*/


// Todo 280
/*TEST(stCommon, PreallocatedVector_Capacity_CE) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}*/


TEST(stCommon, PreallocatedVector_Capacity_CF) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 8u);
}


TEST(stCommon, PreallocatedVector_Capacity_CG) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 9u);
}


TEST(stCommon, PreallocatedVector_Capacity_CH) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 11u);
}


TEST(stCommon, PreallocatedVector_Capacity_CI) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_TRUE(preallocatedVector.Capacity() >= 13u);
}


TEST(stCommon, PreallocatedVector_Clear_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Clear();
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Clear_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Clear();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_ExtractBack_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
    ASSERT_EQ(extractedValue, 1u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    
    ASSERT_EQ(extractedValue, 3u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    
    ASSERT_EQ(extractedValue, 5u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 6u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    
    ASSERT_EQ(extractedValue, 7u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    
    ASSERT_EQ(extractedValue, 8u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    
    ASSERT_EQ(extractedValue, 9u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 10u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    
    ASSERT_EQ(extractedValue, 11u);
}


TEST(stCommon, PreallocatedVector_ExtractBack_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    const uint32_t extractedValue = preallocatedVector.ExtractBack();
    
    ASSERT_EQ(preallocatedVector.Length(), 12u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
    
    ASSERT_EQ(extractedValue, 13u);
}


TEST(stCommon, PreallocatedVector_Front_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_Front_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    uint32_t& frontValue = preallocatedVector.Front();
    ASSERT_EQ(frontValue, 1u);
}


TEST(stCommon, PreallocatedVector_IndexIsValid_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    ASSERT_FALSE(preallocatedVector.IndexIsValid(0u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(1u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(0u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(1u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(2u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(0u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(1u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(2u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(3u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(4u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(3u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(4u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(5u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(6u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(5u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(6u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(7u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(8u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(6u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(7u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(8u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(9u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(7u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(8u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(9u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(30u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(9u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(10u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(11u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(12u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(30u));
}


TEST(stCommon, PreallocatedVector_IndexIsValid_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_TRUE(preallocatedVector.IndexIsValid(11u));
    ASSERT_TRUE(preallocatedVector.IndexIsValid(12u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(13u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(14u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(20u));
    ASSERT_FALSE(preallocatedVector.IndexIsValid(30u));
}


TEST(stCommon, PreallocatedVector_Insert_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    preallocatedVector.Insert(0u, 1u);
    
    ASSERT_EQ(preallocatedVector.Length(), 1u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
}


TEST(stCommon, PreallocatedVector_Insert_BA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Insert(0u, 2u);
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 2u);
    ASSERT_EQ(preallocatedVector[1u], 1u);
}


TEST(stCommon, PreallocatedVector_Insert_BB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Insert(1u, 2u);
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
}


TEST(stCommon, PreallocatedVector_Insert_CA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Insert(0u, 4u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 4u);
    ASSERT_EQ(preallocatedVector[1u], 1u);
    ASSERT_EQ(preallocatedVector[2u], 2u);
    ASSERT_EQ(preallocatedVector[3u], 3u);
}


TEST(stCommon, PreallocatedVector_Insert_CB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Insert(1u, 4u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 4u);
    ASSERT_EQ(preallocatedVector[2u], 2u);
    ASSERT_EQ(preallocatedVector[3u], 3u);
}


TEST(stCommon, PreallocatedVector_Insert_CC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Insert(2u, 4u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 4u);
    ASSERT_EQ(preallocatedVector[3u], 3u);
}


TEST(stCommon, PreallocatedVector_Insert_CD) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Insert(3u, 4u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
}


TEST(stCommon, PreallocatedVector_Insert_DA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Insert(4u, 6u);
    
    ASSERT_EQ(preallocatedVector.Length(), 6u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 6u);
    ASSERT_EQ(preallocatedVector[5u], 5u);
}


TEST(stCommon, PreallocatedVector_Insert_DB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Insert(5u, 6u);
    
    ASSERT_EQ(preallocatedVector.Length(), 6u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
}


TEST(stCommon, PreallocatedVector_Insert_EA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Insert(6u, 8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 8u);
    ASSERT_EQ(preallocatedVector[7u], 7u);
}


TEST(stCommon, PreallocatedVector_Insert_EB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Insert(7u, 8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
}


TEST(stCommon, PreallocatedVector_Insert_FA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Insert(7u, 9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 9u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 9u);
    ASSERT_EQ(preallocatedVector[8u], 8u);
}


TEST(stCommon, PreallocatedVector_Insert_FB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Insert(8u, 9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 9u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
}


TEST(stCommon, PreallocatedVector_Insert_GA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Insert(8u, 10u);
    
    ASSERT_EQ(preallocatedVector.Length(), 10u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 10u);
    ASSERT_EQ(preallocatedVector[9u], 9u);
}


TEST(stCommon, PreallocatedVector_Insert_GB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Insert(9u, 10u);
    
    ASSERT_EQ(preallocatedVector.Length(), 10u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
}


TEST(stCommon, PreallocatedVector_Insert_HA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Insert(10u, 12u);
    
    ASSERT_EQ(preallocatedVector.Length(), 12u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 12u);
    ASSERT_EQ(preallocatedVector[11u], 11u);
}


TEST(stCommon, PreallocatedVector_Insert_HB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Insert(11u, 12u);
    
    ASSERT_EQ(preallocatedVector.Length(), 12u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
}


TEST(stCommon, PreallocatedVector_Insert_IA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Insert(12u, 14u);
    
    ASSERT_EQ(preallocatedVector.Length(), 14u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
    ASSERT_EQ(preallocatedVector[12u], 14u);
    ASSERT_EQ(preallocatedVector[13u], 13u);
}


TEST(stCommon, PreallocatedVector_Insert_IB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Insert(13u, 14u);
    
    ASSERT_EQ(preallocatedVector.Length(), 14u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
    ASSERT_EQ(preallocatedVector[12u], 13u);
    ASSERT_EQ(preallocatedVector[13u], 14u);
}


TEST(stCommon, PreallocatedVector_IsEmpty_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_IsEmpty_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_FALSE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Length_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    ASSERT_EQ(preallocatedVector.Length(), 0u);
}


TEST(stCommon, PreallocatedVector_Length_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    ASSERT_EQ(preallocatedVector.Length(), 1u);
}


TEST(stCommon, PreallocatedVector_Length_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_EQ(preallocatedVector.Length(), 3u);
}


TEST(stCommon, PreallocatedVector_Length_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_EQ(preallocatedVector.Length(), 5u);
}


TEST(stCommon, PreallocatedVector_Length_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
}


TEST(stCommon, PreallocatedVector_Length_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
}


TEST(stCommon, PreallocatedVector_Length_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 9u);
}


TEST(stCommon, PreallocatedVector_Length_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_EQ(preallocatedVector.Length(), 11u);
}


TEST(stCommon, PreallocatedVector_Length_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_EQ(preallocatedVector.Length(), 13u);
}


TEST(stCommon, PreallocatedVector_Remove_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Remove(0u);
    ASSERT_TRUE(preallocatedVector.IsEmpty());
}


TEST(stCommon, PreallocatedVector_Remove_BA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(0u);
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 2u);
    ASSERT_EQ(preallocatedVector[1u], 3u);
}


TEST(stCommon, PreallocatedVector_Remove_BB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(1u);
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 3u);
}


TEST(stCommon, PreallocatedVector_Remove_BC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(2u);
    
    ASSERT_EQ(preallocatedVector.Length(), 2u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
}


TEST(stCommon, PreallocatedVector_Remove_CA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Remove(3u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 5u);
}


TEST(stCommon, PreallocatedVector_Remove_CB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Remove(4u);
    
    ASSERT_EQ(preallocatedVector.Length(), 4u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
}


TEST(stCommon, PreallocatedVector_Remove_DA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Remove(5u);
    
    ASSERT_EQ(preallocatedVector.Length(), 6u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 7u);
}


TEST(stCommon, PreallocatedVector_Remove_DB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Remove(6u);
    
    ASSERT_EQ(preallocatedVector.Length(), 6u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
}


TEST(stCommon, PreallocatedVector_Remove_EA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Remove(6u);
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 8u);
}


TEST(stCommon, PreallocatedVector_Remove_EB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Remove(7u);
    
    ASSERT_EQ(preallocatedVector.Length(), 7u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
}


TEST(stCommon, PreallocatedVector_Remove_FA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Remove(6u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 8u);
    ASSERT_EQ(preallocatedVector[7u], 9u);
}


TEST(stCommon, PreallocatedVector_Remove_FB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Remove(7u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 9u);
}


TEST(stCommon, PreallocatedVector_Remove_FC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Remove(8u);
    
    ASSERT_EQ(preallocatedVector.Length(), 8u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
}


TEST(stCommon, PreallocatedVector_Remove_GA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Remove(9u);
    
    ASSERT_EQ(preallocatedVector.Length(), 10u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 11u);
}


TEST(stCommon, PreallocatedVector_Remove_GB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Remove(10u);
    
    ASSERT_EQ(preallocatedVector.Length(), 10u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
}


TEST(stCommon, PreallocatedVector_Remove_HA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Remove(11u);
    
    ASSERT_EQ(preallocatedVector.Length(), 12u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 13u);
}


TEST(stCommon, PreallocatedVector_Remove_HB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Remove(12u);
    
    ASSERT_EQ(preallocatedVector.Length(), 12u);
    ASSERT_EQ(preallocatedVector[0u], 1u);
    ASSERT_EQ(preallocatedVector[1u], 2u);
    ASSERT_EQ(preallocatedVector[2u], 3u);
    ASSERT_EQ(preallocatedVector[3u], 4u);
    ASSERT_EQ(preallocatedVector[4u], 5u);
    ASSERT_EQ(preallocatedVector[5u], 6u);
    ASSERT_EQ(preallocatedVector[6u], 7u);
    ASSERT_EQ(preallocatedVector[7u], 8u);
    ASSERT_EQ(preallocatedVector[8u], 9u);
    ASSERT_EQ(preallocatedVector[9u], 10u);
    ASSERT_EQ(preallocatedVector[10u], 11u);
    ASSERT_EQ(preallocatedVector[11u], 12u);
}


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_BA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_BB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    preallocatedVector.Remove(0u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_CA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_CB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(2u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_CC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(2u);
    preallocatedVector.Remove(1u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_CD) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    preallocatedVector.Remove(2u);
    preallocatedVector.Remove(1u);
    preallocatedVector.Remove(0u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_DA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_DB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Remove(4u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_DC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    preallocatedVector.Remove(4u);
    preallocatedVector.Remove(3u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_EA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_EB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Remove(6u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_EC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    preallocatedVector.Remove(6u);
    preallocatedVector.Remove(5u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


TEST(stCommon, PreallocatedVector_Shrink_FA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_FB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Remove(7u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_FC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    preallocatedVector.Remove(7u);
    preallocatedVector.Remove(6u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


TEST(stCommon, PreallocatedVector_Shrink_GA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 9u);
}


TEST(stCommon, PreallocatedVector_Shrink_GB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Remove(8u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}


// Todo 282
/*TEST(stCommon, PreallocatedVector_Shrink_GC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    preallocatedVector.Remove(8u);
    preallocatedVector.Remove(7u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 8u);
}*/


TEST(stCommon, PreallocatedVector_Shrink_HA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 11u);
}


TEST(stCommon, PreallocatedVector_Shrink_HB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Remove(10u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 10u);
}


TEST(stCommon, PreallocatedVector_Shrink_HC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    preallocatedVector.Remove(10u);
    preallocatedVector.Remove(9u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 9u);
}


TEST(stCommon, PreallocatedVector_Shrink_IA) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 13u);
}


TEST(stCommon, PreallocatedVector_Shrink_IB) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Remove(12u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 12u);
}


TEST(stCommon, PreallocatedVector_Shrink_IC) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    preallocatedVector.Remove(12u);
    preallocatedVector.Remove(11u);
    
    preallocatedVector.Shrink();
    
    ASSERT_EQ(preallocatedVector.Capacity(), 11u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
    ASSERT_EQ(preallocatedVectorRef[9u], 10u);
    ASSERT_EQ(preallocatedVectorRef[10u], 11u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_Const_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    const stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
    ASSERT_EQ(preallocatedVectorRef[9u], 10u);
    ASSERT_EQ(preallocatedVectorRef[10u], 11u);
    ASSERT_EQ(preallocatedVectorRef[11u], 12u);
    ASSERT_EQ(preallocatedVectorRef[12u], 13u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
    ASSERT_EQ(preallocatedVectorRef[9u], 10u);
    ASSERT_EQ(preallocatedVectorRef[10u], 11u);
}


TEST(stCommon, PreallocatedVector_OperatorSquareBrackets_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    stPreallocatedVector<uint32_t, 8u>& preallocatedVectorRef = preallocatedVector;
    
    ASSERT_EQ(preallocatedVectorRef[0u], 1u);
    ASSERT_EQ(preallocatedVectorRef[1u], 2u);
    ASSERT_EQ(preallocatedVectorRef[2u], 3u);
    ASSERT_EQ(preallocatedVectorRef[3u], 4u);
    ASSERT_EQ(preallocatedVectorRef[4u], 5u);
    ASSERT_EQ(preallocatedVectorRef[5u], 6u);
    ASSERT_EQ(preallocatedVectorRef[6u], 7u);
    ASSERT_EQ(preallocatedVectorRef[7u], 8u);
    ASSERT_EQ(preallocatedVectorRef[8u], 9u);
    ASSERT_EQ(preallocatedVectorRef[9u], 10u);
    ASSERT_EQ(preallocatedVectorRef[10u], 11u);
    ASSERT_EQ(preallocatedVectorRef[11u], 12u);
    ASSERT_EQ(preallocatedVectorRef[12u], 13u);
}


TEST(stCommon, PreallocatedVector_Begin_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_Begin_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    ASSERT_EQ(*preallocatedVector.begin(), 1u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, PreallocatedVector_IterationByIterator_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 7u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 8u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 9u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 11u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
    ASSERT_EQ(values[9u], 10u);
    ASSERT_EQ(values[10u], 11u);
}


TEST(stCommon, PreallocatedVector_IterationByIterator_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    std::vector<uint32_t> values;
    for (stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
        iterator != preallocatedVector.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 13u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
    ASSERT_EQ(values[9u], 10u);
    ASSERT_EQ(values[10u], 11u);
    ASSERT_EQ(values[11u], 12u);
    ASSERT_EQ(values[12u], 13u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_C) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_D) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_E) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 7u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_F) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 8u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_G) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 9u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_H) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 11u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
    ASSERT_EQ(values[9u], 10u);
    ASSERT_EQ(values[10u], 11u);
}


TEST(stCommon, PreallocatedVector_IterationByForEachLoop_I) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    preallocatedVector.Add(6u);
    preallocatedVector.Add(7u);
    preallocatedVector.Add(8u);
    preallocatedVector.Add(9u);
    preallocatedVector.Add(10u);
    preallocatedVector.Add(11u);
    preallocatedVector.Add(12u);
    preallocatedVector.Add(13u);
    
    std::vector<uint32_t> values;
    for (uint32_t& value : preallocatedVector) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 13u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
    ASSERT_EQ(values[5u], 6u);
    ASSERT_EQ(values[6u], 7u);
    ASSERT_EQ(values[7u], 8u);
    ASSERT_EQ(values[8u], 9u);
    ASSERT_EQ(values[9u], 10u);
    ASSERT_EQ(values[10u], 11u);
    ASSERT_EQ(values[11u], 12u);
    ASSERT_EQ(values[12u], 13u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorAsterisk) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
    ASSERT_EQ(*iterator, 1u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorPrefixIncrement_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
    
    stPreallocatedVector<uint32_t, 8u>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 2u);
    ASSERT_EQ(*iteratorRef, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorPrefixIncrement_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iterator = preallocatedVector.begin();
    
    ++iterator;
    
    stPreallocatedVector<uint32_t, 8u>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 5u);
    ASSERT_EQ(*iteratorRef, 5u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorPostfixIncrement_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorA = preallocatedVector.begin();
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 2u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 1u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorPostfixIncrement_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    preallocatedVector.Add(4u);
    preallocatedVector.Add(5u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorA = preallocatedVector.begin();
    
    iteratorA++;
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 5u);
    ASSERT_EQ(*iteratorB, 2u);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorEquals) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorA = preallocatedVector.begin();
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorB = preallocatedVector.begin();
    ASSERT_TRUE(iteratorA == iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA == iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA == iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA == iteratorB);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorNotEquals_A) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVectorA;
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorA = preallocatedVectorA.begin();
    
    stPreallocatedVector<uint32_t, 8u> preallocatedVectorB;
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorB = preallocatedVectorB.begin();
    
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, PreallocatedVector_Iterator_OperatorNotEquals_B) {
    stPreallocatedVector<uint32_t, 8u> preallocatedVector;
    preallocatedVector.Add(1u);
    preallocatedVector.Add(2u);
    preallocatedVector.Add(3u);
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorA = preallocatedVector.begin();
    ++iteratorA;
    
    stPreallocatedVector<uint32_t, 8u>::Iterator iteratorB = preallocatedVector.begin();
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
}
