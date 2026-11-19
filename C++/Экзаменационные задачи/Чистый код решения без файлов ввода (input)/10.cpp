/*

Решение нелинейного уравнения
sinx - x/2 = 0

*/

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double f(double x) {
	return sin(x) - x / 2.0;
}

void main() {
	ofstream file("output.txt");

	double a = 0.01; // С a = 0 пробелемы, т.к. это также корень
	double b = 10.0;
	double epsilon = 1e-6; // Точность решения

	if (f(a) * f(b) > 0) {
		file << "No solution within the given interval";
	}
	else {
		double c = a;
		while ((b - a) > epsilon) {
			c = (a + b) / 2.0;
			if (fabs(f(c)) < epsilon) break;
			if (f(a) * f(c) < 0) { b = c; } 
			else { a = c; }
		}

		file << "Root: " << c << endl << "f(Root): " << f(c) << endl;
	}
}