/*

Нахождение интеграла методом Монте-Карло
e^(-x^2)
Интервал от -100 до 100

*/

#include <iostream>
#include <fstream>
#include <cmath>
#include <random>
using namespace std;

double f(double x) {
	return exp(-x * x);
}

void main() {
	ofstream file("output.txt");

	double hit = 0.0;
	double N = 1.0 * 1e7;
	double S = 200.0;
	double x, y;

	random_device rd;
    mt19937 gen(rd());
	uniform_real_distribution<double> dist1(-100.0, 100.0);
    uniform_real_distribution<double> dist2(0.0, 1.0);

	for (long long i = 0; i < N; i++) {
		x = dist1(gen);
		y = dist2(gen);
		if (f(x) > y) { hit += 1; }
	}

	file << S * hit / N;
}