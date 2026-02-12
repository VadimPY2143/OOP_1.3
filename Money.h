#pragma once
#include <string>

class Money
{
private:
	// Банкноти по гривнях
	int b500;
	int b200;
	int b100;
	int b50;
	int b20;
	int b10;
	int b5;
	int b2;
	int b1;
	
	// Монети в копійках (як дробові частини гривні)
	int c50;   // 0.50 грн
	int c25;   // 0.25 грн
	int c10;   // 0.10 грн
	int c5;    // 0.05 грн
	int c2;    // 0.02 грн
	int c1;    // 0.01 грн

public:
	Money();
	
	// Ініціалізація
	void Init();
	
	// Введення з клавіатури
	void Read();
	
	// Виведення на екран
	void Display() const;
	
	// Перетворення до рядку
	std::string toString() const;
	
	// Методи доступу (гривні)
	int GetB500() const { return b500; }
	int GetB200() const { return b200; }
	int GetB100() const { return b100; }
	int GetB50() const { return b50; }
	int GetB20() const { return b20; }
	int GetB10() const { return b10; }
	int GetB5() const { return b5; }
	int GetB2() const { return b2; }
	int GetB1() const { return b1; }
	
	// Методи доступу (копійки)
	int GetC50() const { return c50; }
	int GetC25() const { return c25; }
	int GetC10() const { return c10; }
	int GetC5() const { return c5; }
	int GetC2() const { return c2; }
	int GetC1() const { return c1; }
	
	// Методи встановлення (гривні)
	void SetB500(int value) { b500 = (value >= 0) ? value : 0; }
	void SetB200(int value) { b200 = (value >= 0) ? value : 0; }
	void SetB100(int value) { b100 = (value >= 0) ? value : 0; }
	void SetB50(int value) { b50 = (value >= 0) ? value : 0; }
	void SetB20(int value) { b20 = (value >= 0) ? value : 0; }
	void SetB10(int value) { b10 = (value >= 0) ? value : 0; }
	void SetB5(int value) { b5 = (value >= 0) ? value : 0; }
	void SetB2(int value) { b2 = (value >= 0) ? value : 0; }
	void SetB1(int value) { b1 = (value >= 0) ? value : 0; }
	
	// Методи встановлення (копійки)
	void SetC50(int value) { c50 = (value >= 0) ? value : 0; }
	void SetC25(int value) { c25 = (value >= 0) ? value : 0; }
	void SetC10(int value) { c10 = (value >= 0) ? value : 0; }
	void SetC5(int value) { c5 = (value >= 0) ? value : 0; }
	void SetC2(int value) { c2 = (value >= 0) ? value : 0; }
	void SetC1(int value) { c1 = (value >= 0) ? value : 0; }
	
	// Розрахунок загальної суми
	double GetTotal() const;
	
	// Операції порівняння
	bool Equal(const Money& other) const;
	bool Greater(const Money& other) const;
	bool Less(const Money& other) const;
	
	// Ділення сум
	Money Divide(int divisor) const;
	Money DivideByFloat(double divisor) const;
};
