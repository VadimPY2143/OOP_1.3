#include <gtest/gtest.h>
#include "Money.h"
#include <string>
#include <cmath>

// Тест конструктора
TEST(MoneyTests, ConstructorInitializesZero)
{
	Money m;
	EXPECT_EQ(m.GetB100(), 0);
	EXPECT_EQ(m.GetB50(), 0);
	EXPECT_EQ(m.GetC50(), 0);
	EXPECT_DOUBLE_EQ(m.GetTotal(), 0.0);
}

// Тест методу Init()
TEST(MoneyTests, InitResetsAllFields)
{
	Money m;
	m.SetB100(5);
	m.SetC50(3);
	
	m.Init();
	
	EXPECT_EQ(m.GetB100(), 0);
	EXPECT_EQ(m.GetB50(), 0);
	EXPECT_EQ(m.GetB1(), 0);
	EXPECT_EQ(m.GetC50(), 0);
	EXPECT_EQ(m.GetC1(), 0);
	EXPECT_DOUBLE_EQ(m.GetTotal(), 0.0);
}

// Тест методів доступу (getters та setters)
TEST(MoneyTests, GettersAndSetters)
{
	Money m;
	m.SetB500(1);
	m.SetB100(5);
	m.SetB50(2);
	m.SetB20(3);
	m.SetC50(2);
	m.SetC25(1);
	
	EXPECT_EQ(m.GetB500(), 1);
	EXPECT_EQ(m.GetB100(), 5);
	EXPECT_EQ(m.GetB50(), 2);
	EXPECT_EQ(m.GetB20(), 3);
	EXPECT_EQ(m.GetC50(), 2);
	EXPECT_EQ(m.GetC25(), 1);
}

// Тест валідації: негативні значення мають встановлюватися в 0
TEST(MoneyTests, NegativeValuesBecomesZero)
{
	Money m;
	m.SetB100(-5);
	m.SetC50(-10);
	
	EXPECT_EQ(m.GetB100(), 0);
	EXPECT_EQ(m.GetC50(), 0);
}

// Тест розрахунку загальної суми
TEST(MoneyTests, GetTotalCalculatesCorrectly)
{
	Money m;
	m.SetB500(1);
	m.SetB100(3);
	m.SetB50(1);
	m.SetB20(2);
	m.SetB1(4);
	m.SetC50(1);
	m.SetC25(2);
	m.SetC10(1);
	m.SetC5(1);
	m.SetC2(2);
	m.SetC1(3);
	
	// 500 + 300 + 50 + 40 + 4 + 0.50 + 0.50 + 0.10 + 0.05 + 0.04 + 0.03 = 895.22
	double expected = 500 + 300 + 50 + 40 + 4 + 0.50 + 0.50 + 0.10 + 0.05 + 0.04 + 0.03;
	EXPECT_NEAR(m.GetTotal(), expected, 0.001);
}

// Тест методу toString()
TEST(MoneyTests, ToStringFormatCorrect)
{
	Money m;
	m.SetB100(5);
	m.SetC50(2);  // 2 * 0.50 = 1.00 грн
	
	std::string result = m.toString();
	// Очікуємо формат: "X,YY грн."
	EXPECT_EQ(result, "501,00 грн.");
}

// Тест операції порівняння Equal()
TEST(MoneyTests, EqualComparison)
{
	Money m1, m2, m3;
	
	m1.SetB100(5);
	m1.SetC50(2);
	
	m2.SetB100(5);
	m2.SetC50(2);
	
	m3.SetB100(3);
	
	EXPECT_TRUE(m1.Equal(m2));
	EXPECT_FALSE(m1.Equal(m3));
}

// Тест операції порівняння Greater()
TEST(MoneyTests, GreaterComparison)
{
	Money m1, m2;
	
	m1.SetB100(5);
	m2.SetB100(3);
	
	EXPECT_TRUE(m1.Greater(m2));
	EXPECT_FALSE(m2.Greater(m1));
	EXPECT_FALSE(m1.Greater(m1));
}

// Тест операції порівняння Less()
TEST(MoneyTests, LessComparison)
{
	Money m1, m2;
	
	m1.SetB100(3);
	m2.SetB100(5);
	
	EXPECT_TRUE(m1.Less(m2));
	EXPECT_FALSE(m2.Less(m1));
	EXPECT_FALSE(m1.Less(m1));
}

// Тест ділення на ціле число
TEST(MoneyTests, DivideByInteger)
{
	Money m;
	m.SetB100(4);
	m.SetB50(2);
	m.SetB20(2);
	
	Money result = m.Divide(2);
	
	EXPECT_EQ(result.GetB100(), 2);
	EXPECT_EQ(result.GetB50(), 1);
	EXPECT_EQ(result.GetB20(), 1);
}

// Тест ділення на дробове число
TEST(MoneyTests, DivideByFloat)
{
	Money m;
	m.SetB100(2);  // 200 грн
	
	Money result = m.DivideByFloat(2.0);  // 200 / 2.0 = 100
	
	EXPECT_NEAR(result.GetTotal(), 100.0, 0.1);
}

// Тест ділення на невалідні дільники
TEST(MoneyTests, DivideByZeroReturnsZero)
{
	Money m;
	m.SetB100(5);
	
	Money result1 = m.Divide(0);
	Money result2 = m.DivideByFloat(0.0);
	Money result3 = m.DivideByFloat(-2.0);
	
	EXPECT_DOUBLE_EQ(result1.GetTotal(), 0.0);
	EXPECT_DOUBLE_EQ(result2.GetTotal(), 0.0);
	EXPECT_DOUBLE_EQ(result3.GetTotal(), 0.0);
}
