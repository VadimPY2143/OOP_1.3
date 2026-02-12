#include "Money.h"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <cmath>
using namespace std;

Money::Money() : b500(0), b200(0), b100(0), b50(0), b20(0), b10(0), b5(0), b2(0), b1(0),
				 c50(0), c25(0), c10(0), c5(0), c2(0), c1(0) {}

void Money::Init()
{
	b500 = 0; b200 = 0; b100 = 0; b50 = 0; b20 = 0;
	b10 = 0; b5 = 0; b2 = 0; b1 = 0;
	c50 = 0; c25 = 0; c10 = 0; c5 = 0; c2 = 0; c1 = 0;
}

void Money::Read()
{
	cout << "Введіть кількість банкнот і монет:" << endl;
	
	cout << "Банкноти по 500 грн.: "; cin >> b500;
	cout << "Банкноти по 200 грн.: "; cin >> b200;
	cout << "Банкноти по 100 грн.: "; cin >> b100;
	cout << "Банкноти по 50 грн.: "; cin >> b50;
	cout << "Банкноти по 20 грн.: "; cin >> b20;
	cout << "Банкноти по 10 грн.: "; cin >> b10;
	cout << "Банкноти по 5 грн.: "; cin >> b5;
	cout << "Банкноти по 2 грн.: "; cin >> b2;
	cout << "Банкноти по 1 грн.: "; cin >> b1;
	cout << "Монети по 50 коп.: "; cin >> c50;
	cout << "Монети по 25 коп.: "; cin >> c25;
	cout << "Монети по 10 коп.: "; cin >> c10;
	cout << "Монети по 5 коп.: "; cin >> c5;
	cout << "Монети по 2 коп.: "; cin >> c2;
	cout << "Монети по 1 коп.: "; cin >> c1;
	
	// Валідація: всі значення мають бути невід'ємними
	if (b500 < 0 || b200 < 0 || b100 < 0 || b50 < 0 || b20 < 0 || 
		b10 < 0 || b5 < 0 || b2 < 0 || b1 < 0 ||
		c50 < 0 || c25 < 0 || c10 < 0 || c5 < 0 || c2 < 0 || c1 < 0)
	{
		cout << "Помилка: всі значення мають бути невід'ємними!" << endl;
		Init();
	}
}

void Money::Display() const
{
	cout << toString() << endl;
}

string Money::toString() const
{
	double total = GetTotal();
	int hryvni = (int)total;
	int kopiyky = (int)round((total - hryvni) * 100);
	
	ostringstream oss;
	oss << hryvni << "," << setfill('0') << setw(2) << kopiyky << " грн.";
	return oss.str();
}

double Money::GetTotal() const
{
	double total = 0.0;
	total += b500 * 500;
	total += b200 * 200;
	total += b100 * 100;
	total += b50 * 50;
	total += b20 * 20;
	total += b10 * 10;
	total += b5 * 5;
	total += b2 * 2;
	total += b1 * 1;
	total += c50 * 0.50;
	total += c25 * 0.25;
	total += c10 * 0.10;
	total += c5 * 0.05;
	total += c2 * 0.02;
	total += c1 * 0.01;
	return total;
}

bool Money::Equal(const Money& other) const
{
	return fabs(GetTotal() - other.GetTotal()) < 0.001;
}

bool Money::Greater(const Money& other) const
{
	return GetTotal() > other.GetTotal() + 0.001;
}

bool Money::Less(const Money& other) const
{
	return GetTotal() < other.GetTotal() - 0.001;
}

Money Money::Divide(int divisor) const
{
	if (divisor <= 0)
	{
		Money result;
		result.Init();
		return result;
	}
	
	Money result;
	result.SetB500(b500 / divisor);
	result.SetB200(b200 / divisor);
	result.SetB100(b100 / divisor);
	result.SetB50(b50 / divisor);
	result.SetB20(b20 / divisor);
	result.SetB10(b10 / divisor);
	result.SetB5(b5 / divisor);
	result.SetB2(b2 / divisor);
	result.SetB1(b1 / divisor);
	result.SetC50(c50 / divisor);
	result.SetC25(c25 / divisor);
	result.SetC10(c10 / divisor);
	result.SetC5(c5 / divisor);
	result.SetC2(c2 / divisor);
	result.SetC1(c1 / divisor);
	return result;
}

Money Money::DivideByFloat(double divisor) const
{
	if (divisor <= 0)
	{
		Money result;
		result.Init();
		return result;
	}
	
	Money result;
	double total = GetTotal() / divisor;
	
	// Розподіл на номіналі
	result.SetB500((int)(total / 500));
	total -= result.GetB500() * 500;
	
	result.SetB200((int)(total / 200));
	total -= result.GetB200() * 200;
	
	result.SetB100((int)(total / 100));
	total -= result.GetB100() * 100;
	
	result.SetB50((int)(total / 50));
	total -= result.GetB50() * 50;
	
	result.SetB20((int)(total / 20));
	total -= result.GetB20() * 20;
	
	result.SetB10((int)(total / 10));
	total -= result.GetB10() * 10;
	
	result.SetB5((int)(total / 5));
	total -= result.GetB5() * 5;
	
	result.SetB2((int)(total / 2));
	total -= result.GetB2() * 2;
	
	result.SetB1((int)total);
	total -= result.GetB1();
	
	result.SetC50((int)(total / 0.50));
	total -= result.GetC50() * 0.50;
	
	result.SetC25((int)(total / 0.25));
	total -= result.GetC25() * 0.25;
	
	result.SetC10((int)(total / 0.10));
	total -= result.GetC10() * 0.10;
	
	result.SetC5((int)(total / 0.05));
	total -= result.GetC5() * 0.05;
	
	result.SetC2((int)(total / 0.02));
	total -= result.GetC2() * 0.02;
	
	result.SetC1((int)round(total / 0.01));
	
	return result;
}
