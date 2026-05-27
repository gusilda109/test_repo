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

TEST(CandleContains, PriceInsideRange)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_TRUE(c.contains(15.0));
    EXPECT_TRUE(c.contains(5.0));
    EXPECT_TRUE(c.contains(25.0));
}

TEST(CandleContains, PriceOutsideRange)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_FALSE(c.contains(4.99));
    EXPECT_FALSE(c.contains(25.01));
    EXPECT_FALSE(c.contains(0.0));
}

TEST(CandleContains, FlatCandle)
{
    Candle c{15.0, 15.0, 15.0, 15.0};
    EXPECT_TRUE(c.contains(15.0));
    EXPECT_FALSE(c.contains(14.99));
    EXPECT_FALSE(c.contains(15.01));
}

TEST(CandleFullSize, NormalCandle)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_DOUBLE_EQ(c.full_size(), 20.0);
}

TEST(CandleFullSize, FlatCandle)
{
    Candle c{15.0, 15.0, 15.0, 15.0};
    EXPECT_DOUBLE_EQ(c.full_size(), 0.0);
}

TEST(CandleFullSize, SmallRange)
{
    Candle c{10.0, 10.5, 9.5, 10.0};
    EXPECT_DOUBLE_EQ(c.full_size(), 1.0);
}

TEST(CandleBodySize, GreenCandle)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_DOUBLE_EQ(c.body_size(), 10.0);
}

TEST(CandleBodySize, RedCandle)
{
    Candle c{20.0, 25.0, 5.0, 10.0};
    EXPECT_DOUBLE_EQ(c.body_size(), 10.0);
}

TEST(CandleBodySize, DojiCandle)
{
    Candle c{15.0, 20.0, 10.0, 15.0};
    EXPECT_DOUBLE_EQ(c.body_size(), 0.0);
}

TEST(CandleIsRed, RedCandle)
{
    Candle c{20.0, 25.0, 5.0, 10.0};
    EXPECT_TRUE(c.is_red());
}

TEST(CandleIsRed, GreenCandle)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_FALSE(c.is_red());
}

TEST(CandleIsRed, DojiCandle)
{
    Candle c{15.0, 20.0, 10.0, 15.0};
    EXPECT_FALSE(c.is_red());
}

TEST(CandleIsGreen, GreenCandle)
{
    Candle c{10.0, 25.0, 5.0, 20.0};
    EXPECT_TRUE(c.is_green());
}

TEST(CandleIsGreen, RedCandle)
{
    Candle c{20.0, 25.0, 5.0, 10.0};
    EXPECT_FALSE(c.is_green());
}

TEST(CandleIsGreen, DojiCandle)
{
    Candle c{15.0, 20.0, 10.0, 15.0};
    EXPECT_FALSE(c.is_green());
}
