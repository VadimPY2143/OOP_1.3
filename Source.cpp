#include <iostream>
#include "Money.h"
using namespace std;

int main()
{
	cout << "=== Демонстрація класу Money ===" << endl << endl;

	// Приклад 1: Створення та виведення суми
	cout << "1. Створення суми з банкнот та монет:" << endl;
	Money m1;
	m1.Init();
	m1.SetB100(5);
	m1.SetB50(1);
	m1.SetB20(2);
	m1.SetC50(2);
	m1.Display();
	cout << endl;

	// Приклад 2: Ділення на ціле число
	cout << "2. Ділення суми на ціле число (m1 / 2):" << endl;
	Money m2 = m1.Divide(2);
	m2.Display();
	cout << endl;

	// Приклад 3: Ділення на дробове число
	cout << "3. Ділення суми на дробове число (m1 / 2.5):" << endl;
	Money m3 = m1.DivideByFloat(2.5);
	m3.Display();
	cout << endl;

	// Приклад 4: Операції порівняння
	cout << "4. Операції порівняння:" << endl;
	Money m4;
	m4.Init();
	m4.SetB100(5);
	m4.SetB50(1);
	m4.SetB20(2);
	m4.SetC50(2);

	cout << "   m1 == m4: " << (m1.Equal(m4) ? "так" : "ні") << endl;
	cout << "   m1 > m2:  " << (m1.Greater(m2) ? "так" : "ні") << endl;
	cout << "   m2 < m1:  " << (m2.Less(m1) ? "так" : "ні") << endl;
	cout << endl;

	// Приклад 5: Введення з клавіатури
	cout << "5. Введення суми з клавіатури:" << endl;
	Money m5;
	m5.Init();
	m5.Read();
	cout << "\nВведена сума:" << endl;
	m5.Display();

	return 0;
}
