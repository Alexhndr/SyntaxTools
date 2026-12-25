#include <gtest/gtest.h>

#include "../../src/core/common/const_opt_ref_vector.h"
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


TEST(stCommon, ConstOptRefVector_Constructor_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_TRUE(constOptRefVector.IsEmpty());
}


TEST(stCommon, ConstOptRefVector_Constructor_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 1u);
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Constructor_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 3u);
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(constOptRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(constOptRefVector[2u].Ref().GetValue(), 3u);
}


TEST(stCommon, ConstOptRefVector_Constructor_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 5u);
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(constOptRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(constOptRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(constOptRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(constOptRefVector[4u].Ref().GetValue(), 5u);
}


// Todo 266
/*TEST(stCommon, ConstOptRefVector_Back_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_FALSE(constOptRefVector.Back().HasRef());
}*/


TEST(stCommon, ConstOptRefVector_Back_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Back().Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Back_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Back().Ref().GetValue(), 3u);
}


TEST(stCommon, ConstOptRefVector_Back_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Back().Ref().GetValue(), 5u);
}


TEST(stCommon, ConstOptRefVector_Capacity_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.Capacity() >= 1u);
}


TEST(stCommon, ConstOptRefVector_Capacity_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.Capacity() >= 3u);
}


TEST(stCommon, ConstOptRefVector_Capacity_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.Capacity() >= 5u);
}


TEST(stCommon, ConstOptRefVector_Capacity_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 6u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 7u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.Capacity() >= 7u);
}


// Todo 266
/*TEST(stCommon, ConstOptRefVector_Front_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_FALSE(constOptRefVector.Front().HasRef());
}*/


TEST(stCommon, ConstOptRefVector_Front_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Front_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Front_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Front().Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_IndexIsValid_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(constOptRefVector.IndexIsValid(0u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(1u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(10u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(20u));
}


TEST(stCommon, ConstOptRefVector_IndexIsValid_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.IndexIsValid(0u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(1u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(2u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(10u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(20u));
}


TEST(stCommon, ConstOptRefVector_IndexIsValid_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.IndexIsValid(0u));
    ASSERT_TRUE(constOptRefVector.IndexIsValid(1u));
    ASSERT_TRUE(constOptRefVector.IndexIsValid(2u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(3u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(4u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(10u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(20u));
}


TEST(stCommon, ConstOptRefVector_IndexIsValid_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_TRUE(constOptRefVector.IndexIsValid(3u));
    ASSERT_TRUE(constOptRefVector.IndexIsValid(4u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(5u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(6u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(10u));
    ASSERT_FALSE(constOptRefVector.IndexIsValid(20u));
}


TEST(stCommon, ConstOptRefVector_IsEmpty_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_TRUE(constOptRefVector.IsEmpty());
}


TEST(stCommon, ConstOptRefVector_IsEmpty_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(constOptRefVector.IsEmpty());
}


TEST(stCommon, ConstOptRefVector_IsEmpty_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(constOptRefVector.IsEmpty());
}


TEST(stCommon, ConstOptRefVector_IsEmpty_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_FALSE(constOptRefVector.IsEmpty());
}


TEST(stCommon, ConstOptRefVector_Length_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    ASSERT_EQ(constOptRefVector.Length(), 0u);
}


TEST(stCommon, ConstOptRefVector_Length_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 1u);
}


TEST(stCommon, ConstOptRefVector_Length_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 3u);
}


TEST(stCommon, ConstOptRefVector_Length_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector.Length(), 5u);
}


TEST(stCommon, ConstOptRefVector_OperatorSquareBrackets_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_OperatorSquareBrackets_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(constOptRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(constOptRefVector[2u].Ref().GetValue(), 3u);
}


TEST(stCommon, ConstOptRefVector_OperatorSquareBrackets_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ(constOptRefVector[0u].Ref().GetValue(), 1u);
    ASSERT_EQ(constOptRefVector[1u].Ref().GetValue(), 2u);
    ASSERT_EQ(constOptRefVector[2u].Ref().GetValue(), 3u);
    ASSERT_EQ(constOptRefVector[3u].Ref().GetValue(), 4u);
    ASSERT_EQ(constOptRefVector[4u].Ref().GetValue(), 5u);
}


TEST(stCommon, ConstOptRefVector_Begin_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*constOptRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Begin_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*constOptRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Begin_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    ASSERT_EQ((*constOptRefVector.begin()).Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_IterationByIterator_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
        iterator != constOptRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, ConstOptRefVector_IterationByIterator_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
        iterator != constOptRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, ConstOptRefVector_IterationByIterator_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
        iterator != constOptRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, ConstOptRefVector_IterationByIterator_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
        iterator != constOptRefVector.end(); ++iterator) {
        values.push_back((*iterator).Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, ConstOptRefVector_IterationByForEachLoop_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stConstOptRef<stTestClassA>& testClassA : constOptRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_TRUE(values.empty());
}


TEST(stCommon, ConstOptRefVector_IterationByForEachLoop_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stConstOptRef<stTestClassA>& testClassA : constOptRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 1u);
    ASSERT_EQ(values[0u], 1u);
}


TEST(stCommon, ConstOptRefVector_IterationByForEachLoop_C) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stConstOptRef<stTestClassA>& testClassA : constOptRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 3u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
}


TEST(stCommon, ConstOptRefVector_IterationByForEachLoop_D) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    std::vector<uint32_t> values;
    for (const stConstOptRef<stTestClassA>& testClassA : constOptRefVector) {
        values.push_back(testClassA.Ref().GetValue());
    }
    
    ASSERT_EQ(values.size(), 5u);
    ASSERT_EQ(values[0u], 1u);
    ASSERT_EQ(values[1u], 2u);
    ASSERT_EQ(values[2u], 3u);
    ASSERT_EQ(values[3u], 4u);
    ASSERT_EQ(values[4u], 5u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorAsterisk) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
    ASSERT_EQ((*iterator).Ref().GetValue(), 1u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
}


TEST(stCommon, ConstOptRefVector_Iterator_ToConstOptRef) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
    ASSERT_EQ(iterator.ToConstOptRef().Ref().GetValue(), 1u);
    
    ++iterator;
    ASSERT_EQ(iterator.ToConstOptRef().Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ(iterator.ToConstOptRef().Ref().GetValue(), 3u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorPrefixIncrement_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
    
    stConstOptRefVector<stTestClassA>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 2u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 2u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 3u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 4u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorPrefixIncrement_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    stConstOptRefVector<stTestClassA>::Iterator iterator = constOptRefVector.begin();
    
    ++iterator;
    
    stConstOptRefVector<stTestClassA>::Iterator& iteratorRef = ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 3u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 4u);
    
    ++iterator;
    ASSERT_EQ((*iterator).Ref().GetValue(), 5u);
    ASSERT_EQ((*iteratorRef).Ref().GetValue(), 5u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorPostfixIncrement_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    stConstOptRefVector<stTestClassA>::Iterator iteratorA = constOptRefVector.begin();
    
    stConstOptRefVector<stTestClassA>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 2u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 1u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorPostfixIncrement_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 4u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 5u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    stConstOptRefVector<stTestClassA>::Iterator iteratorA = constOptRefVector.begin();
    
    iteratorA++;
    
    stConstOptRefVector<stTestClassA>::Iterator iteratorB = iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 3u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 4u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
    
    iteratorA++;
    ASSERT_EQ((*iteratorA).Ref().GetValue(), 5u);
    ASSERT_EQ((*iteratorB).Ref().GetValue(), 2u);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorEquals) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stConstOptRefVector<stTestClassA>::Iterator iteratorA = constOptRefVector.begin();
    stConstOptRefVector<stTestClassA>::Iterator iteratorB = constOptRefVector.begin();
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


TEST(stCommon, ConstOptRefVector_Iterator_OperatorNotEquals_A) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVectorA;
    stConstOptRefVector<stTestClassA> constOptRefVectorA = stConstOptRefVector<stTestClassA>(poolUniquePtrVectorA);
    stConstOptRefVector<stTestClassA>::Iterator iteratorA = constOptRefVectorA.begin();
    
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVectorB;
    stConstOptRefVector<stTestClassA> constOptRefVectorB = stConstOptRefVector<stTestClassA>(poolUniquePtrVectorB);
    stConstOptRefVector<stTestClassA>::Iterator iteratorB = constOptRefVectorB.begin();
    
    ASSERT_TRUE(iteratorA != iteratorB);
}


TEST(stCommon, ConstOptRefVector_Iterator_OperatorNotEquals_B) {
    stPoolUniquePtrVector<stTestClassA> poolUniquePtrVector;
    
    stObjectPool<stTestClassA> pool;
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 1u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 2u));
    poolUniquePtrVector.emplace_back(stCreateTestClassA(pool, 3u));
    
    stConstOptRefVector<stTestClassA> constOptRefVector = stConstOptRefVector<stTestClassA>(poolUniquePtrVector);
    
    stConstOptRefVector<stTestClassA>::Iterator iteratorA = constOptRefVector.begin();
    ++iteratorA;
    
    stConstOptRefVector<stTestClassA>::Iterator iteratorB = constOptRefVector.begin();
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
    
    ++iteratorA;
    ++iteratorB;
    ASSERT_TRUE(iteratorA != iteratorB);
}
