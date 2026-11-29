#include <iostream>
#include <Windows.h>

int plus(int a, int b) { return a + b; }
int minus(int a, int b) { return a - b; }
int umn(int a, int b) { return a * b; }

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int (*op)(int, int);

	op = plus;
	std::cout << "Сложить: " << op(3, 4) << "\n";

	op = minus;
	std::cout << "Вычесть: " << op(3, 4) << "\n";

	op = umn;
	std::cout << "Умножить: " << op(3, 4) << "\n";
}