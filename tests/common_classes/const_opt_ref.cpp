#include <gtest/gtest.h>

#include "../../src/core/common/const_opt_ref.h"
#include "../../src/core/common/object_pool.h"


class stTestClassA final {
public:
    explicit stTestClassA() = default;
};


TEST(stCommon, ConstOptRef_Constructor_Reference) {
    const stTestClassA testClassA;
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassA);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}


TEST(stCommon, ConstOptRef_Constructor_Pointer_A) {
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(nullptr);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_Constructor_Pointer_B) {
    const stTestClassA testClassA;
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(&testClassA);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}


TEST(stCommon, ConstOptRef_Constructor_Optional_A) {
    const std::optional<stTestClassA> testClassAOpt;
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassAOpt);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_Constructor_Optional_B) {
    const stTestClassA testClassA;
    const std::optional<stTestClassA> testClassAOpt = std::optional<stTestClassA>(std::move(testClassA));
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassAOpt);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassAOpt.value());
}


TEST(stCommon, ConstOptRef_Constructor_PoolUniquePtr) {
    stObjectPool<stTestClassA> pool;
    const stPoolUniquePtr<stTestClassA> testClassAPtr = stPoolUniquePtr<stTestClassA>(pool.GetNew(),
        [&](stTestClassA* astNode_) {
            pool.Free(astNode_); });
    
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassAPtr);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), testClassAPtr.get());
}


TEST(stCommon, ConstOptRef_Constructor_OptRef_A) {
    const stOptRef<stTestClassA> testClassAOptRef = stOptRef<stTestClassA>(nullptr);
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassAOptRef);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_Constructor_OptRef_B) {
    stTestClassA testClassA;
    const stOptRef<stTestClassA> testClassAOptRef = stOptRef<stTestClassA>(testClassA);
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(testClassAOptRef);
    
    ASSERT_TRUE(testClassARef.HasRef());
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}


TEST(stCommon, ConstOptRef_Constructor_NullOpt) {
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(std::nullopt);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_HasRef_A) {
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(nullptr);
    ASSERT_FALSE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_HasRef_B) {
    const stTestClassA testClassA;
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(&testClassA);
    ASSERT_TRUE(testClassARef.HasRef());
}


TEST(stCommon, ConstOptRef_Ref) {
    const stTestClassA testClassA;
    stConstOptRef<stTestClassA> testClassARef = stConstOptRef<stTestClassA>(&testClassA);
    ASSERT_EQ(&testClassARef.Ref(), &testClassA);
}
