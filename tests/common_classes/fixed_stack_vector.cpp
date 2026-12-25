#include <gtest/gtest.h>

#include "../../src/core/common/fixed_stack_vector.h"


TEST(stCommon, FixedStackVector_AddValue_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    ASSERT_EQ(fixedStackVector.Length(), 1u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
}


TEST(stCommon, FixedStackVector_AddValue_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    ASSERT_EQ(fixedStackVector.Length(), 3u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
}


TEST(stCommon, FixedStackVector_AddValue_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    ASSERT_EQ(fixedStackVector.Length(), 5u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
}


TEST(stCommon, FixedStackVector_AddValue_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    ASSERT_EQ(fixedStackVector.Length(), 7u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
}


TEST(stCommon, FixedStackVector_AddValue_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
    ASSERT_EQ(fixedStackVector[7u], 8u);
}


TEST(stCommon, FixedStackVector_AddRef_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddRef(1u);
    
    ASSERT_EQ(fixedStackVector.Length(), 1u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
}


TEST(stCommon, FixedStackVector_AddRef_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddRef(1u);
    fixedStackVector.AddRef(2u);
    fixedStackVector.AddRef(3u);
    
    ASSERT_EQ(fixedStackVector.Length(), 3u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
}


TEST(stCommon, FixedStackVector_AddRef_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddRef(1u);
    fixedStackVector.AddRef(2u);
    fixedStackVector.AddRef(3u);
    fixedStackVector.AddRef(4u);
    fixedStackVector.AddRef(5u);
    
    ASSERT_EQ(fixedStackVector.Length(), 5u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
}


TEST(stCommon, FixedStackVector_AddRef_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddRef(1u);
    fixedStackVector.AddRef(2u);
    fixedStackVector.AddRef(3u);
    fixedStackVector.AddRef(4u);
    fixedStackVector.AddRef(5u);
    fixedStackVector.AddRef(6u);
    fixedStackVector.AddRef(7u);
    
    ASSERT_EQ(fixedStackVector.Length(), 7u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
}


TEST(stCommon, FixedStackVector_AddRef_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddRef(1u);
    fixedStackVector.AddRef(2u);
    fixedStackVector.AddRef(3u);
    fixedStackVector.AddRef(4u);
    fixedStackVector.AddRef(5u);
    fixedStackVector.AddRef(6u);
    fixedStackVector.AddRef(7u);
    fixedStackVector.AddRef(8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
    ASSERT_EQ(fixedStackVector[7u], 8u);
}


TEST(stCommon, FixedStackVector_Capacity_A) {
    stFixedStackVector<uint32_t, 1u> fixedStackVector;
    ASSERT_EQ(fixedStackVector.Capacity(), 1u);
}


TEST(stCommon, FixedStackVector_Capacity_B) {
    stFixedStackVector<uint32_t, 3u> fixedStackVector;
    ASSERT_EQ(fixedStackVector.Capacity(), 3u);
}


TEST(stCommon, FixedStackVector_Capacity_CA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Capacity_CB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Capacity_CC) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Capacity_CD) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Capacity_CE) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Capacity_CF) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    ASSERT_EQ(fixedStackVector.Capacity(), 8u);
}


TEST(stCommon, FixedStackVector_Clear_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Clear_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Clear_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Clear_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Clear_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Clear_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    fixedStackVector.Clear();
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IndexIsValid_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    ASSERT_FALSE(fixedStackVector.IndexIsValid(0u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(1u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_IndexIsValid_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    ASSERT_TRUE(fixedStackVector.IndexIsValid(0u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(1u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(2u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_IndexIsValid_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    ASSERT_TRUE(fixedStackVector.IndexIsValid(0u));
    ASSERT_TRUE(fixedStackVector.IndexIsValid(1u));
    ASSERT_TRUE(fixedStackVector.IndexIsValid(2u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(3u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(4u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_IndexIsValid_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    ASSERT_TRUE(fixedStackVector.IndexIsValid(3u));
    ASSERT_TRUE(fixedStackVector.IndexIsValid(4u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(5u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(6u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_IndexIsValid_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    ASSERT_TRUE(fixedStackVector.IndexIsValid(5u));
    ASSERT_TRUE(fixedStackVector.IndexIsValid(6u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(7u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(8u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_IndexIsValid_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    ASSERT_TRUE(fixedStackVector.IndexIsValid(6u));
    ASSERT_TRUE(fixedStackVector.IndexIsValid(7u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(8u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(9u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(10u));
    ASSERT_FALSE(fixedStackVector.IndexIsValid(20u));
}


TEST(stCommon, FixedStackVector_InsertValue_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    fixedStackVector.InsertValue(0u, 1u);
    
    ASSERT_EQ(fixedStackVector.Length(), 1u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
}


TEST(stCommon, FixedStackVector_InsertValue_BA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.InsertValue(0u, 2u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 2u);
    ASSERT_EQ(fixedStackVector[1u], 1u);
}


TEST(stCommon, FixedStackVector_InsertValue_BB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.InsertValue(1u, 2u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
}


TEST(stCommon, FixedStackVector_InsertValue_CA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertValue(0u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 4u);
    ASSERT_EQ(fixedStackVector[1u], 1u);
    ASSERT_EQ(fixedStackVector[2u], 2u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertValue_CB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertValue(1u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 4u);
    ASSERT_EQ(fixedStackVector[2u], 2u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertValue_CC) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertValue(2u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 4u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertValue_CD) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertValue(3u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
}


TEST(stCommon, FixedStackVector_InsertValue_DA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.InsertValue(4u, 6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 6u);
    ASSERT_EQ(fixedStackVector[5u], 5u);
}


TEST(stCommon, FixedStackVector_InsertValue_DB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.InsertValue(5u, 6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
}


TEST(stCommon, FixedStackVector_InsertValue_EA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.InsertValue(6u, 8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 8u);
    ASSERT_EQ(fixedStackVector[7u], 7u);
}


TEST(stCommon, FixedStackVector_InsertValue_EB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.InsertValue(7u, 8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
    ASSERT_EQ(fixedStackVector[7u], 8u);
}


TEST(stCommon, FixedStackVector_InsertRef_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    fixedStackVector.InsertRef(0u, 1u);
    
    ASSERT_EQ(fixedStackVector.Length(), 1u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
}


TEST(stCommon, FixedStackVector_InsertRef_BA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.InsertRef(0u, 2u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 2u);
    ASSERT_EQ(fixedStackVector[1u], 1u);
}


TEST(stCommon, FixedStackVector_InsertRef_BB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.InsertRef(1u, 2u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
}


TEST(stCommon, FixedStackVector_InsertRef_CA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertRef(0u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 4u);
    ASSERT_EQ(fixedStackVector[1u], 1u);
    ASSERT_EQ(fixedStackVector[2u], 2u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertRef_CB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertRef(1u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 4u);
    ASSERT_EQ(fixedStackVector[2u], 2u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertRef_CC) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertRef(2u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 4u);
    ASSERT_EQ(fixedStackVector[3u], 3u);
}


TEST(stCommon, FixedStackVector_InsertRef_CD) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.InsertRef(3u, 4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
}


TEST(stCommon, FixedStackVector_InsertRef_DA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.InsertRef(4u, 6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 6u);
    ASSERT_EQ(fixedStackVector[5u], 5u);
}


TEST(stCommon, FixedStackVector_InsertRef_DB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.InsertRef(5u, 6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
}


TEST(stCommon, FixedStackVector_InsertRef_EA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.InsertRef(6u, 8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 8u);
    ASSERT_EQ(fixedStackVector[7u], 7u);
}


TEST(stCommon, FixedStackVector_InsertRef_EB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.InsertRef(7u, 8u);
    
    ASSERT_EQ(fixedStackVector.Length(), 8u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
    ASSERT_EQ(fixedStackVector[7u], 8u);
}


TEST(stCommon, FixedStackVector_IsEmpty_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IsEmpty_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IsEmpty_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IsEmpty_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IsEmpty_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_IsEmpty_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Length_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    ASSERT_EQ(fixedStackVector.Length(), 0u);
}


TEST(stCommon, FixedStackVector_Length_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    ASSERT_EQ(fixedStackVector.Length(), 1u);
}


TEST(stCommon, FixedStackVector_Length_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    ASSERT_EQ(fixedStackVector.Length(), 3u);
}


TEST(stCommon, FixedStackVector_Length_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Length_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Length_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    ASSERT_FALSE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Remove_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    fixedStackVector.Remove(0u);
    ASSERT_TRUE(fixedStackVector.IsEmpty());
}


TEST(stCommon, FixedStackVector_Remove_BA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.Remove(0u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 2u);
    ASSERT_EQ(fixedStackVector[1u], 3u);
}


TEST(stCommon, FixedStackVector_Remove_BB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.Remove(1u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 3u);
}


TEST(stCommon, FixedStackVector_Remove_BC) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    fixedStackVector.Remove(2u);
    
    ASSERT_EQ(fixedStackVector.Length(), 2u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
}


TEST(stCommon, FixedStackVector_Remove_CA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.Remove(3u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 5u);
}


TEST(stCommon, FixedStackVector_Remove_CB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    fixedStackVector.Remove(4u);
    
    ASSERT_EQ(fixedStackVector.Length(), 4u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
}


TEST(stCommon, FixedStackVector_Remove_DA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.Remove(5u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 7u);
}


TEST(stCommon, FixedStackVector_Remove_DB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    fixedStackVector.Remove(6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 6u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
}


TEST(stCommon, FixedStackVector_Remove_EA) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    fixedStackVector.Remove(6u);
    
    ASSERT_EQ(fixedStackVector.Length(), 7u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 8u);
}


TEST(stCommon, FixedStackVector_Remove_EB) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    fixedStackVector.Remove(7u);
    
    ASSERT_EQ(fixedStackVector.Length(), 7u);
    ASSERT_EQ(fixedStackVector[0u], 1u);
    ASSERT_EQ(fixedStackVector[1u], 2u);
    ASSERT_EQ(fixedStackVector[2u], 3u);
    ASSERT_EQ(fixedStackVector[3u], 4u);
    ASSERT_EQ(fixedStackVector[4u], 5u);
    ASSERT_EQ(fixedStackVector[5u], 6u);
    ASSERT_EQ(fixedStackVector[6u], 7u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_Const_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_Const_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_Const_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_Const_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
    ASSERT_EQ(fixedStackVectorRef[5u], 6u);
    ASSERT_EQ(fixedStackVectorRef[6u], 7u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_Const_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
    ASSERT_EQ(fixedStackVectorRef[5u], 6u);
    ASSERT_EQ(fixedStackVectorRef[6u], 7u);
    ASSERT_EQ(fixedStackVectorRef[7u], 8u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
    ASSERT_EQ(fixedStackVectorRef[5u], 6u);
    ASSERT_EQ(fixedStackVectorRef[6u], 7u);
}


TEST(stCommon, FixedStackVector_OperatorSquareBrackets_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(fixedStackVectorRef[0u], 1u);
    ASSERT_EQ(fixedStackVectorRef[1u], 2u);
    ASSERT_EQ(fixedStackVectorRef[2u], 3u);
    ASSERT_EQ(fixedStackVectorRef[3u], 4u);
    ASSERT_EQ(fixedStackVectorRef[4u], 5u);
    ASSERT_EQ(fixedStackVectorRef[5u], 6u);
    ASSERT_EQ(fixedStackVectorRef[6u], 7u);
    ASSERT_EQ(fixedStackVectorRef[7u], 8u);
}


TEST(stCommon, FixedStackVector_Begin_Const_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_Const_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_Const_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_Const_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_Const_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_Begin_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorRef = fixedStackVector;
    
    ASSERT_EQ(*fixedStackVectorRef.begin(), 1u);
}


TEST(stCommon, FixedStackVector_IterationByConstIterator_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, FixedStackVector_IterationByConstIterator_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, FixedStackVector_IterationByConstIterator_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, FixedStackVector_IterationByConstIterator_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, FixedStackVector_IterationByConstIterator_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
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


TEST(stCommon, FixedStackVector_IterationByConstIterator_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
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


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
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


TEST(stCommon, FixedStackVector_IterationByForEachLoop_Const_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (const uint32_t& value : fixedStackVectorConstRef) {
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


TEST(stCommon, FixedStackVector_IterationByIterator_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, FixedStackVector_IterationByIterator_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, FixedStackVector_IterationByIterator_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, FixedStackVector_IterationByIterator_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
        values.push_back(*iterator);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, FixedStackVector_IterationByIterator_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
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


TEST(stCommon, FixedStackVector_IterationByIterator_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVectorConstRef.begin();
        iterator != fixedStackVectorConstRef.end(); ++iterator) {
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


TEST(stCommon, FixedStackVector_IterationByForEachLoop_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_C) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_D) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
        values.push_back(value);
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, FixedStackVector_IterationByForEachLoop_E) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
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


TEST(stCommon, FixedStackVector_IterationByForEachLoop_F) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    fixedStackVector.AddValue(6u);
    fixedStackVector.AddValue(7u);
    fixedStackVector.AddValue(8u);
    
    // Todo 276
    stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    std::vector<uint32_t> values;
    for (uint32_t& value : fixedStackVectorConstRef) {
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


TEST(stCommon, FixedStackVector_ConstIterator_OperatorAsterisk) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
    ASSERT_EQ(*iterator, 1u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorPrefixIncrement_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 2u);
    ASSERT_EQ(*iteratorRef, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorPrefixIncrement_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iterator = fixedStackVectorConstRef.begin();
    
    ++iterator;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 5u);
    ASSERT_EQ(*iteratorRef, 5u);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorPostfixIncrement_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorA = fixedStackVectorConstRef.begin();
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 2u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 1u);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorPostfixIncrement_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorA = fixedStackVectorConstRef.begin();
    
    iteratorA++;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 5u);
    ASSERT_EQ(*iteratorB, 2u);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorEquals) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorA = fixedStackVectorConstRef.begin();
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorB = fixedStackVectorConstRef.begin();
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


TEST(stCommon, FixedStackVector_ConstIterator_OperatorNotEquals_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVectorA;
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstARef = fixedStackVectorA;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorA = fixedStackVectorConstARef.begin();
    
    stFixedStackVector<uint32_t, 8u> fixedStackVectorB;
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstBRef = fixedStackVectorB;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorB = fixedStackVectorConstBRef.begin();
    
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, FixedStackVector_ConstIterator_OperatorNotEquals_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    // Todo 276
    const stFixedStackVector<uint32_t, 8u>& fixedStackVectorConstRef = fixedStackVector;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorA = fixedStackVectorConstRef.begin();
    ++iteratorA;
    
    stFixedStackVector<uint32_t, 8u>::ConstIterator iteratorB = fixedStackVectorConstRef.begin();
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorAsterisk) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVector.begin();
    ASSERT_EQ(*iterator, 1u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorPrefixIncrement_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVector.begin();
    
    stFixedStackVector<uint32_t, 8u>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 2u);
    ASSERT_EQ(*iteratorRef, 2u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorPrefixIncrement_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iterator = fixedStackVector.begin();
    
    ++iterator;
    
    stFixedStackVector<uint32_t, 8u>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ(*iterator, 3u);
    ASSERT_EQ(*iteratorRef, 3u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 4u);
    ASSERT_EQ(*iteratorRef, 4u);
    
    ++iterator;
    ASSERT_EQ(*iterator, 5u);
    ASSERT_EQ(*iteratorRef, 5u);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorPostfixIncrement_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorA = fixedStackVector.begin();
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 2u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 1u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 1u);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorPostfixIncrement_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    fixedStackVector.AddValue(4u);
    fixedStackVector.AddValue(5u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorA = fixedStackVector.begin();
    
    iteratorA++;
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ(*iteratorA, 3u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 4u);
    ASSERT_EQ(*iteratorB, 2u);
    
    iteratorA++;
    ASSERT_EQ(*iteratorA, 5u);
    ASSERT_EQ(*iteratorB, 2u);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorEquals) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorA = fixedStackVector.begin();
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorB = fixedStackVector.begin();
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


TEST(stCommon, FixedStackVector_Iterator_OperatorNotEquals_A) {
    stFixedStackVector<uint32_t, 8u> fixedStackVectorA;
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorA = fixedStackVectorA.begin();
    
    stFixedStackVector<uint32_t, 8u> fixedStackVectorB;
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorB = fixedStackVectorB.begin();
    
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, FixedStackVector_Iterator_OperatorNotEquals_B) {
    stFixedStackVector<uint32_t, 8u> fixedStackVector;
    fixedStackVector.AddValue(1u);
    fixedStackVector.AddValue(2u);
    fixedStackVector.AddValue(3u);
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorA = fixedStackVector.begin();
    ++iteratorA;
    
    stFixedStackVector<uint32_t, 8u>::Iterator iteratorB = fixedStackVector.begin();
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
}
