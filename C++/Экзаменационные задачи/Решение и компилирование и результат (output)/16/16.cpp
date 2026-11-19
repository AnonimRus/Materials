/*

Перестановка цифр

*/

#include <iostream>
#include <cmath>
using namespace std;

int countDigits(int n) {
	if (n == 0) { return 1; }
	if (n < 0) { n = -n; }
	int count = 0;
	while (n > 0) {
		n /= 10;
		count++;
	}
	return count;
}

int pow(int x, int a) {
	int res = 1;
	for (int i = 0; i < a; i++)
		res *= x;
	return res;
}

void main() {
	int number;
	cout << "Input your number: ";
	cin >> number;
	int max_number = 0;

	int n = countDigits(number);
	int numbers[100];
	int temp = number;
	for (int i = 0; i < 100; i++) {
		if (i < n) {
			numbers[i] = temp % 10;
			temp /= 10;
		} else {
		numbers[i] = -1;
		}
	}


	for (int i = 0; i < 100; i++)
		for (int j = 0; j < 100 - 1 - i; j++) {
			if (numbers[j] > numbers[j + 1]) {
				temp = numbers[j];
				numbers[j] = numbers[j + 1];
				numbers[j + 1] = temp;
			}
		}
	for (int i = 0; i < n; i++) {
		max_number += numbers[99 - i] * pow(10, n - 1 - i);
	}
	cout << "Maximum number: " << max_number << endl;;
	system("pause");
}