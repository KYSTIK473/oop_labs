#include <gtest/gtest.h>
#include "../prog/change.h"

TEST(SwapABTest, HandlesExample1) {
    EXPECT_EQ(change_letter("acb"), "bca");
}

TEST(SwapABTest, HandlesExample2) {
    EXPECT_EQ(change_letter("aabacbaa"), "bbabcabb");
}

TEST(SwapABTest, HandlesOnlyC) {
    EXPECT_EQ(change_letter("ccc"), "ccc");
}

TEST(SwapABTest, HandlesOnlyAAndB) {
    EXPECT_EQ(change_letter("aabb"), "bbaa");
}

TEST(SwapABTest, HandlesEmptyString) {
    EXPECT_EQ(change_letter(""), "");
}

TEST(SwapABTest, HandlesOtherCharacters) {
    EXPECT_EQ(change_letter("abcxyz"), "bacxyz");
}