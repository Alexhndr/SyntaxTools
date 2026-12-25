#include <gtest/gtest.h>

#include "../../src/core/common/preallocated_vector.h"
#include "../../src/core/common/stack.h"


TEST(stCommon, Stack_IsEmpty_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    ASSERT_TRUE(stack.IsEmpty());
}


TEST(stCommon, Stack_IsEmpty_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    
    ASSERT_FALSE(stack.IsEmpty());
}


TEST(stCommon, Stack_IsEmpty_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    ASSERT_FALSE(stack.IsEmpty());
}


TEST(stCommon, Stack_IsEmpty_D) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    ASSERT_FALSE(stack.IsEmpty());
}


TEST(stCommon, Stack_Pop_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    
    stack.Pop();
    
    ASSERT_TRUE(stack.IsEmpty());
}


TEST(stCommon, Stack_Pop_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    stack.Pop();
    
    ASSERT_EQ(stack.Size(), 2u);
    ASSERT_EQ(stack.Top(), 2u);
}


TEST(stCommon, Stack_Pop_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    stack.Pop();
    
    ASSERT_EQ(stack.Size(), 4u);
    ASSERT_EQ(stack.Top(), 4u);
}


TEST(stCommon, Stack_EmplaceBack_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.EmplaceBack(1u);
    
    ASSERT_EQ(stack.Size(), 1u);
    ASSERT_EQ(stack.Top(), 1u);
}


TEST(stCommon, Stack_EmplaceBack_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    ASSERT_EQ(stack.Size(), 3u);
    ASSERT_EQ(stack.Top(), 3u);
}


TEST(stCommon, Stack_EmplaceBack_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    ASSERT_EQ(stack.Size(), 5u);
    ASSERT_EQ(stack.Top(), 5u);
}


TEST(stCommon, Stack_Push_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.Push(1u);
    
    ASSERT_EQ(stack.Size(), 1u);
    ASSERT_EQ(stack.Top(), 1u);
}


TEST(stCommon, Stack_Push_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.Push(1u);
    stack.Push(2u);
    stack.Push(3u);
    
    ASSERT_EQ(stack.Size(), 3u);
    ASSERT_EQ(stack.Top(), 3u);
}


TEST(stCommon, Stack_Push_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    stack.Push(1u);
    stack.Push(2u);
    stack.Push(3u);
    stack.Push(4u);
    stack.Push(5u);
    
    ASSERT_EQ(stack.Size(), 5u);
    ASSERT_EQ(stack.Top(), 5u);
}


TEST(stCommon, Stack_Size_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    
    ASSERT_EQ(stack.Size(), 0u);
}


TEST(stCommon, Stack_Size_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    
    ASSERT_EQ(stack.Size(), 1u);
}


TEST(stCommon, Stack_Size_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    ASSERT_EQ(stack.Size(), 3u);
}


TEST(stCommon, Stack_Size_D) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    ASSERT_EQ(stack.Size(), 5u);
}


TEST(stCommon, Stack_Top_Const_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    
    const stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 1u);
}


TEST(stCommon, Stack_Top_Const_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    const stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 3u);
}


TEST(stCommon, Stack_Top_Const_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    const stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 5u);
}


TEST(stCommon, Stack_Top_A) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 1u);
}


TEST(stCommon, Stack_Top_B) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 3u);
}


TEST(stCommon, Stack_Top_C) {
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>> stack;
    stack.EmplaceBack(1u);
    stack.EmplaceBack(2u);
    stack.EmplaceBack(3u);
    stack.EmplaceBack(4u);
    stack.EmplaceBack(5u);
    
    stStack<uint32_t, stPreallocatedVector<uint32_t, 8u>>& stackRef = stack;
    
    ASSERT_EQ(stackRef.Top(), 5u);
}
