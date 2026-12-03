#include<gtest/gtest.h>
#include "mini_fdr/test.hpp"

TEST(TestBasique, VerificationFonctionnement) {
    int a = 5;
    int b = 9;

    int res = test(a, b);
    EXPECT_EQ(res, 14);
}