#include <gtest/gtest.h>

#include "../../src/core/common/object_pool.h"


class stTestClassA final {
public:
    stTestClassA(const uint32_t value_)
        : value(value_) {
    }
    
    uint32_t GetValue() const { return value; }

private:
    uint32_t value = 0u;
};


TEST(stCommon, ObjectPool_GetNew_A) {
    stObjectPool<stTestClassA> pool;
    
    const stTestClassA* testClassA = pool.GetNew(1u);
    
    ASSERT_EQ(testClassA->GetValue(), 1u);
}


TEST(stCommon, ObjectPool_GetNew_B) {
    stObjectPool<stTestClassA> pool;
    
    const stTestClassA* testClassA = pool.GetNew(1u);
    const stTestClassA* testClassB = pool.GetNew(2u);
    const stTestClassA* testClassC = pool.GetNew(3u);
    
    ASSERT_EQ(testClassA->GetValue(), 1u);
    ASSERT_EQ(testClassB->GetValue(), 2u);
    ASSERT_EQ(testClassC->GetValue(), 3u);
}


TEST(stCommon, ObjectPool_GetNew_C) {
    stObjectPool<stTestClassA> pool;
    
    const stTestClassA* testClassA = pool.GetNew(1u);
    const stTestClassA* testClassB = pool.GetNew(2u);
    const stTestClassA* testClassC = pool.GetNew(3u);
    const stTestClassA* testClassD = pool.GetNew(4u);
    const stTestClassA* testClassE = pool.GetNew(5u);
    
    ASSERT_EQ(testClassA->GetValue(), 1u);
    ASSERT_EQ(testClassB->GetValue(), 2u);
    ASSERT_EQ(testClassC->GetValue(), 3u);
    ASSERT_EQ(testClassD->GetValue(), 4u);
    ASSERT_EQ(testClassE->GetValue(), 5u);
}


TEST(stCommon, ObjectPool_Free_A) {
    stObjectPool<stTestClassA> pool;
    
    // Todo 286
    stTestClassA* testClassA = pool.GetNew(1u);
    
    pool.Free(testClassA);
}


TEST(stCommon, ObjectPool_Free_B) {
    stObjectPool<stTestClassA> pool;
    
    // Todo 286
    stTestClassA* testClassA = pool.GetNew(1u);
    stTestClassA* testClassB = pool.GetNew(2u);
    stTestClassA* testClassC = pool.GetNew(3u);
    
    pool.Free(testClassA);
    pool.Free(testClassB);
    pool.Free(testClassC);
}


TEST(stCommon, ObjectPool_Free_C) {
    stObjectPool<stTestClassA> pool;
    
    // Todo 286
    stTestClassA* testClassA = pool.GetNew(1u);
    stTestClassA* testClassB = pool.GetNew(2u);
    stTestClassA* testClassC = pool.GetNew(3u);
    stTestClassA* testClassD = pool.GetNew(4u);
    stTestClassA* testClassE = pool.GetNew(5u);
    
    pool.Free(testClassA);
    pool.Free(testClassB);
    pool.Free(testClassC);
    pool.Free(testClassD);
    pool.Free(testClassE);
}


TEST(stCommon, ObjectPool_Reset_A) {
    stObjectPool<stTestClassA> pool;
    
    pool.Reset();
}


TEST(stCommon, ObjectPool_Reset_B) {
    stObjectPool<stTestClassA> pool;
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    
    pool.Reset();
}


TEST(stCommon, ObjectPool_Reset_C) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    
    pool.Reset();
}


TEST(stCommon, ObjectPool_Reset_D) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    [[maybe_unused]] const stTestClassA* testClassD = pool.GetNew(4u);
    [[maybe_unused]] const stTestClassA* testClassE = pool.GetNew(5u);
    
    pool.Reset();
}


TEST(stCommon, ObjectPool_Shrink_A) {
    stObjectPool<stTestClassA> pool;
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_BA) {
    stObjectPool<stTestClassA> pool;
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_BB) {
    stObjectPool<stTestClassA> pool;
    
    // Todo 286
    stTestClassA* testClassA = pool.GetNew(1u);
    
    pool.Free(testClassA);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_CA) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_CB) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    
    // Todo 286
    stTestClassA* testClassC = pool.GetNew(3u);
    
    pool.Free(testClassC);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_CC) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    
    // Todo 286
    stTestClassA* testClassB = pool.GetNew(2u);
    stTestClassA* testClassC = pool.GetNew(3u);
    
    pool.Free(testClassC);
    pool.Free(testClassB);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_DA) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    [[maybe_unused]] const stTestClassA* testClassD = pool.GetNew(4u);
    [[maybe_unused]] const stTestClassA* testClassE = pool.GetNew(5u);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_DB) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    [[maybe_unused]] const stTestClassA* testClassD = pool.GetNew(4u);
    
    // Todo 286
    stTestClassA* testClassE = pool.GetNew(5u);
    
    pool.Free(testClassE);
    
    pool.Shrink();
}


TEST(stCommon, ObjectPool_Shrink_DC) {
    stObjectPool<stTestClassA> pool;
    
    [[maybe_unused]] const stTestClassA* testClassA = pool.GetNew(1u);
    [[maybe_unused]] const stTestClassA* testClassB = pool.GetNew(2u);
    [[maybe_unused]] const stTestClassA* testClassC = pool.GetNew(3u);
    
    // Todo 286
    stTestClassA* testClassD = pool.GetNew(4u);
    stTestClassA* testClassE = pool.GetNew(5u);
    
    pool.Free(testClassE);
    pool.Free(testClassD);
    
    pool.Shrink();
}
