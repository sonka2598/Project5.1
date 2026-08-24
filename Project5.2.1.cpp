#include <iostream>
#include <Windows.h>

using namespace std;

int fib(int n) {
	if (n == 0) return 0;
	if (n == 1) return 1;

	return fib(n - 1) + fib(n - 2);
}
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n;
	cout << "Введите номер числа Фибоначчи: ";
	cin >> n;

	cout << "F(" << n << ") = " << fib(n) << endl;

	return 0;
}
//Сложность по времени: O(2ⁿ)
//Сложность по памяти: O(n)