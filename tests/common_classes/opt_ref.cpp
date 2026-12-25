#include <gtest/gtest.h>

#include "../../src/core/common/object_pool.h"
#include "../../src/core/common/opt_ref.h"


class stTestClassA final {
public:
    explicit stTestClassA() = default;
};


TEST(stCommon, OptRef_Constructor_Reference) {
    stTestClassA testClassA;
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(testClassA);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}


TEST(stCommon, OptRef_Constructor_Pointer_A) {
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(nullptr);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, OptRef_Constructor_Pointer_B) {
    stTestClassA testClassA;
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(&testClassA);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}


TEST(stCommon, OptRef_Constructor_Optional_A) {
    std::optional<stTestClassA> testClassAOpt;
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(testClassAOpt);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, OptRef_Constructor_Optional_B) {
    stTestClassA testClassA;
    std::optional<stTestClassA> testClassAOpt = std::optional<stTestClassA>(std::move(testClassA));
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(testClassAOpt);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassAOpt.value());
}


TEST(stCommon, OptRef_Constructor_PoolUniquePtr) {
    stObjectPool<stTestClassA> pool;
    stPoolUniquePtr<stTestClassA> testClassAPtr = stPoolUniquePtr<stTestClassA>(pool.GetNew(),
        [&](stTestClassA* astNode_) {
            pool.Free(astNode_); });
    
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(testClassAPtr);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), testClassAPtr.get());
}


TEST(stCommon, OptRef_Constructor_NullOpt) {
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(std::nullopt);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, OptRef_HasRef_A) {
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(nullptr);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, OptRef_HasRef_B) {
    stTestClassA testClassA;
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(&testClassA);
    ASSERT_TRUE(testClassARef.HasRef());
}


TEST(stCommon, OptRef_Ref) {
    stTestClassA testClassA;
    stOptRef<stTestClassA> testClassARef = stOptRef<stTestClassA>(&testClassA);
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}
