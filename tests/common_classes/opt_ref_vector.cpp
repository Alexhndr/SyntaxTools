#include <gtest/gtest.h>

#include "../../src/core/common/opt_ref_vector.h"
#include "../../src/core/common/object_pool.h"


class stTestClassA;


static stPoolUniquePtr<stTestClassA> stCreateTestClassA(stObjectPool<stTestClassA>& pool, const uint32_t value) {
    return stPoolUniquePtr<stTestClassA>(pool.GetNew(value),
        [&](stTestClassA* testClassA) {
            pool.Free(testClassA); });
}


class stTestClassA final {
public:
    stTestClassA(const uint32_t value_)
        : value(value_) {
    }
    
    uint32_t GetValue() const { return value; }

private:
    uint32_t value = 0u;
};


TEST(stCommon, OptRefVector_Constructor_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Constructor_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 1u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Constructor_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 3u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Constructor_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 5u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[4u].Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Add_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stObjectPool<stTestClassA> pool;
    optRefVector.Add(stCreateTestClassA(pool, 1u));
    
    ASSERT_EQ(optRefVector.Length(), 1u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Add_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stObjectPool<stTestClassA> pool;
    optRefVector.Add(stCreateTestClassA(pool, 1u));
    optRefVector.Add(stCreateTestClassA(pool, 2u));
    optRefVector.Add(stCreateTestClassA(pool, 3u));
    
    ASSERT_EQ(optRefVector.Length(), 3u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Add_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stObjectPool<stTestClassA> pool;
    optRefVector.Add(stCreateTestClassA(pool, 1u));
    optRefVector.Add(stCreateTestClassA(pool, 2u));
    optRefVector.Add(stCreateTestClassA(pool, 3u));
    optRefVector.Add(stCreateTestClassA(pool, 4u));
    optRefVector.Add(stCreateTestClassA(pool, 5u));
    
    ASSERT_EQ(optRefVector.Length(), 5u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[4u].Ref().GetValue(), 5u);
}


// Todo 266
/*TEST(stCommon, OptRefVector_Back_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_FALSE(optRefVector.Back().HasRef());
}*/


TEST(stCommon, OptRefVector_Back_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Back().Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Back_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Back().Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Back_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Back().Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Capacity_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.Capacity() >= 1u);
}


TEST(stCommon, OptRefVector_Capacity_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.Capacity() >= 3u);
}


TEST(stCommon, OptRefVector_Capacity_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.Capacity() >= 5u);
}


TEST(stCommon, OptRefVector_Capacity_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 6u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 7u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.Capacity() >= 7u);
}


TEST(stCommon, OptRefVector_Clear_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Clear();
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Clear_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Clear();
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Clear_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Clear();
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Clear_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Clear();
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_ExtractBack_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stPoolUniquePtr<stTestClassA> testClassA = optRefVector.ExtractBack();
    
    ASSERT_TRUE(optRefVector.IsEmpty());
    ASSERT_EQ(testClassA->GetValue(), 1u);
}


TEST(stCommon, OptRefVector_ExtractBack_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stPoolUniquePtr<stTestClassA> testClassA = optRefVector.ExtractBack();
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    
    ASSERT_EQ(testClassA->GetValue(), 3u);
}


TEST(stCommon, OptRefVector_ExtractBack_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stPoolUniquePtr<stTestClassA> testClassA = optRefVector.ExtractBack();
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    
    ASSERT_EQ(testClassA->GetValue(), 5u);
}


// Todo 266
/*TEST(stCommon, OptRefVector_Front_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_FALSE(optRefVector.Front().HasRef());
}*/


TEST(stCommon, OptRefVector_Front_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Front_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Front_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_IndexIsValid_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(optRefVector.IndexIsValid(0u));
    ASSERT_FALSE(optRefVector.IndexIsValid(1u));
    ASSERT_FALSE(optRefVector.IndexIsValid(10u));
    ASSERT_FALSE(optRefVector.IndexIsValid(20u));
}


TEST(stCommon, OptRefVector_IndexIsValid_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.IndexIsValid(0u));
    ASSERT_FALSE(optRefVector.IndexIsValid(1u));
    ASSERT_FALSE(optRefVector.IndexIsValid(2u));
    ASSERT_FALSE(optRefVector.IndexIsValid(10u));
    ASSERT_FALSE(optRefVector.IndexIsValid(20u));
}


TEST(stCommon, OptRefVector_IndexIsValid_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.IndexIsValid(0u));
    ASSERT_TRUE(optRefVector.IndexIsValid(1u));
    ASSERT_TRUE(optRefVector.IndexIsValid(2u));
    ASSERT_FALSE(optRefVector.IndexIsValid(3u));
    ASSERT_FALSE(optRefVector.IndexIsValid(4u));
    ASSERT_FALSE(optRefVector.IndexIsValid(10u));
    ASSERT_FALSE(optRefVector.IndexIsValid(20u));
}


TEST(stCommon, OptRefVector_IndexIsValid_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(optRefVector.IndexIsValid(3u));
    ASSERT_TRUE(optRefVector.IndexIsValid(4u));
    ASSERT_FALSE(optRefVector.IndexIsValid(5u));
    ASSERT_FALSE(optRefVector.IndexIsValid(6u));
    ASSERT_FALSE(optRefVector.IndexIsValid(10u));
    ASSERT_FALSE(optRefVector.IndexIsValid(20u));
}


TEST(stCommon, OptRefVector_Insert_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stObjectPool<stTestClassA> pool;
    optRefVector.Insert(0u, stCreateTestClassA(pool, 1u));
    
    ASSERT_EQ(optRefVector.Length(), 1u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Insert_BA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(0u, stCreateTestClassA(pool, 2u));
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Insert_BC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(1u, stCreateTestClassA(pool, 2u));
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
}


TEST(stCommon, OptRefVector_Insert_CA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(0u, stCreateTestClassA(pool, 4u));
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Insert_CB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(1u, stCreateTestClassA(pool, 4u));
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Insert_CC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(2u, stCreateTestClassA(pool, 4u));
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Insert_CD) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(3u, stCreateTestClassA(pool, 4u));
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
}


TEST(stCommon, OptRefVector_Insert_DA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(4u, stCreateTestClassA(pool, 6u));
    
    ASSERT_EQ(optRefVector.Length(), 6u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[4u].Ref().GetValue(), 6u);
    ASSERT_EQ(optRefVector[5u].Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Insert_DB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Insert(5u, stCreateTestClassA(pool, 6u));
    
    ASSERT_EQ(optRefVector.Length(), 6u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[4u].Ref().GetValue(), 5u);
    ASSERT_EQ(optRefVector[5u].Ref().GetValue(), 6u);
}


TEST(stCommon, OptRefVector_IsEmpty_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_IsEmpty_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_IsEmpty_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_IsEmpty_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Length_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_EQ(optRefVector.Length(), 0u);
}


TEST(stCommon, OptRefVector_Length_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 1u);
}


TEST(stCommon, OptRefVector_Length_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 3u);
}


TEST(stCommon, OptRefVector_Length_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector.Length(), 5u);
}


TEST(stCommon, OptRefVector_Remove_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(0u);
    
    ASSERT_TRUE(optRefVector.IsEmpty());
}


TEST(stCommon, OptRefVector_Remove_BA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(0u);
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Remove_BB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(1u);
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Remove_BC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(2u);
    
    ASSERT_EQ(optRefVector.Length(), 2u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
}


TEST(stCommon, OptRefVector_Remove_CA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(3u);
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Remove_CB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(4u);
    
    ASSERT_EQ(optRefVector.Length(), 4u);
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
}


TEST(stCommon, OptRefVector_Shrink_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 0u);
}


TEST(stCommon, OptRefVector_Shrink_BA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 1u);
}


TEST(stCommon, OptRefVector_Shrink_BB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(0u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 0u);
}


TEST(stCommon, OptRefVector_Shrink_CA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 3u);
}


TEST(stCommon, OptRefVector_Shrink_CB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(2u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 2u);
}


TEST(stCommon, OptRefVector_Shrink_CC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(2u);
    optRefVector.Remove(1u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 1u);
}


TEST(stCommon, OptRefVector_Shrink_CD) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(2u);
    optRefVector.Remove(1u);
    optRefVector.Remove(0u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 0u);
}


TEST(stCommon, OptRefVector_Shrink_DA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 5u);
}


TEST(stCommon, OptRefVector_Shrink_DB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(4u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 4u);
}


TEST(stCommon, OptRefVector_Shrink_DC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(4u);
    optRefVector.Remove(3u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 3u);
}


TEST(stCommon, OptRefVector_Shrink_EA) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 6u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 7u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 8u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 9u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 10u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 11u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 11u);
}


TEST(stCommon, OptRefVector_Shrink_EB) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 6u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 7u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 8u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 9u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 10u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 11u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(10u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 10u);
}


TEST(stCommon, OptRefVector_Shrink_EC) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 6u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 7u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 8u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 9u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 10u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 11u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    optRefVector.Remove(10u);
    optRefVector.Remove(9u);
    
    optRefVector.Shrink();
    
    ASSERT_EQ(optRefVector.Capacity(), 9u);
}


TEST(stCommon, OptRefVector_OperatorSquareBrackets_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_OperatorSquareBrackets_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_OperatorSquareBrackets_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(optRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(optRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(optRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(optRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(optRefVector[4u].Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Begin_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*optRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Begin_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*optRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Begin_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*optRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_IterationByIterator_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
        iterator != optRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, OptRefVector_IterationByIterator_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
        iterator != optRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, OptRefVector_IterationByIterator_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
        iterator != optRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, OptRefVector_IterationByIterator_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
        iterator != optRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, OptRefVector_IterationByForEachLoop_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stOptRef<stTestClassA>& testClassA : optRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, OptRefVector_IterationByForEachLoop_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stOptRef<stTestClassA>& testClassA : optRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, OptRefVector_IterationByForEachLoop_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stOptRef<stTestClassA>& testClassA : optRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, OptRefVector_IterationByForEachLoop_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stOptRef<stTestClassA>& testClassA : optRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorAsterisk) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
    ASSERT_EQ((*iterator).Ref().GetValue(), 1u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Iterator_ToOptRef) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
    ASSERT_EQ(iterator.ToOptRef().Ref().GetValue(), 1u);
    
    ++iterator;
    ASSERT_EQ(iterator.ToOptRef().Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ(iterator.ToOptRef().Ref().GetValue(), 3u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorPrefixIncrement_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
    
    stOptRefVector<stTestClassA>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 2u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 3u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 4u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorPrefixIncrement_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    stOptRefVector<stTestClassA>::Iterator iterator = optRefVector.begin();
    
    ++iterator;
    
    stOptRefVector<stTestClassA>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 3u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 4u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 5u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 5u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorPostfixIncrement_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    stOptRefVector<stTestClassA>::Iterator iteratorA = optRefVector.begin();
    
    stOptRefVector<stTestClassA>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 2u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorPostfixIncrement_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    stOptRefVector<stTestClassA>::Iterator iteratorA = optRefVector.begin();
    
    iteratorA++;
    
    stOptRefVector<stTestClassA>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 5u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
}


TEST(stCommon, OptRefVector_Iterator_OperatorEquals) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stOptRefVector<stTestClassA>::Iterator iteratorA = optRefVector.begin();
    stOptRefVector<stTestClassA>::Iterator iteratorB = optRefVector.begin();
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


TEST(stCommon, OptRefVector_Iterator_OperatorNotEquals_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVectorA;
    stOptRefVector<stTestClassA> optRefVectorA = stOptRefVector<stTestClassA>(poolUniquePtrVectorA);
    stOptRefVector<stTestClassA>::Iterator iteratorA = optRefVectorA.begin();
    
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVectorB;
    stOptRefVector<stTestClassA> optRefVectorB = stOptRefVector<stTestClassA>(poolUniquePtrVectorB);
    stOptRefVector<stTestClassA>::Iterator iteratorB = optRefVectorB.begin();
    
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, OptRefVector_Iterator_OperatorNotEquals_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stOptRefVector<stTestClassA> optRefVector = stOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stOptRefVector<stTestClassA>::Iterator iteratorA = optRefVector.begin();
    ++iteratorA;
    
    stOptRefVector<stTestClassA>::Iterator iteratorB = optRefVector.begin();
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
}
