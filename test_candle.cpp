#include <gtest/gtest.h>
#include "candle.h"

TEST(CandleBodyContains, GreenCandle)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_TRUE(c.body_contains(15.0));
    EXPECT_TRUE(c.body_contains(20.0));
    EXPECT_TRUE(c.body_contains(10.0));
    EXPECT_FALSE(c.body_contains(9.99));
    EXPECT_FALSE(c.body_contains(20.01));
}

TEST(CandleBodyContains, RedCandle)
{
    Candle c{20.0, 25.0, 5.0, 10.0};
    EXPECT_TRUE(c.body_contains(20.0));
    EXPECT_TRUE(c.body_contains(10.0));
    EXPECT_TRUE(c.body_contains(15.0));
    EXPECT_FALSE(c.body_contains(9.99));
    EXPECT_FALSE(c.body_contains(20.01));
}

TEST(CandleBodyContains, DojiCandle)
{
    Candle c{15.0, 20.0, 10.0, 15.0};
    EXPECT_TRUE(c.body_contains(15.0));
    EXPECT_FALSE(c.body_contains(14.99));
    EXPECT_FALSE(c.body_contains(15.01));
}

