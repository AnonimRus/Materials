/*

Нахождение интеграла методом прямоугольников
e^(-x^2)
Интервал от 0 до 100

*/

#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

double f(double x) {
	return exp(-x*x);
}

void main() {
	ofstream file("output.txt");

	double a = 0.0;
	double b = 100.0;
	double n = 1000.0;
	double h = (b - a) / n;
	double sum = 0;

	double i = 0.0;
	while (i < b)
	{
		sum = sum + f(i + h / 2) * h;
		i = i + h;
	}

	file << sum << endl;
}