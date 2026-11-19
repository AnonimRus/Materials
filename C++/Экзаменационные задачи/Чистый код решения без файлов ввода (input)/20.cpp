/*

Факториал числа N

*/

#include <iostream>
using namespace std;

int factorial(int n) {
	if (n <= 1) { return 1; }
	return n * factorial(n - 1);
}

void main() {
	int N = 5;
	cout << factorial(N) << endl;
	system("pause");
}