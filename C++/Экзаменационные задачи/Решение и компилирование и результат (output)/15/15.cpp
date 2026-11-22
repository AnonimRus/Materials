/*

Численное нахождение уравнения движения маятника (Метод Рунге-Кутты)

y1' = y2
y2' = -k/m * y1 = -200*y1
y1(0) = 0.01
y2(0) = 0 (пусть скорость нулевая)

f1(y1, y2, x) = y2
f2(y1, y2, x) = -k/m * y1

Пусть промежуток t in [0, 100] с и N = 1000
*/


#include <iostream>
#include <fstream>
using namespace std;

double f1(double y2) {
	return y2;
}
double f2(double y1, double a) {
	return -a * y1;
}

void main() {
	ofstream file("output.txt");

	double k = 2.0;
	double m = 0.01;
	double w2 = k / m;

	double x = 0.01;

	double t0 = 0.0;
	double T = 5.0;
	const int N = 500;

	double h = (T - t0) / N;

	double t[N + 1];
	t[0] = t0;
	for (int i = 1; i < N + 1; i++) {
		t[i] = t[i - 1] + h;
	}

	double y1[N + 1];
	double y2[N + 1];

	y1[0] = x;
	y2[0] = 0;

	for (int i = 0; i < N; i++) {

		double K11 = f1(y2[i]);
		double K12 = f2(y1[i], w2);

		double K21 = f1(y2[i] + h * K12 / 2.0);
		double K22 = f2(y1[i] + h * K11 / 2.0, w2);

		double K31 = f1(y2[i] + h * K22 / 2.0);
		double K32 = f2(y1[i] + h * K21 / 2.0, w2);

		double K41 = f1(y2[i] + h * K32);
		double K42 = f2(y1[i] + h * K31, w2);

		y1[i + 1] = y1[i] + h / 6.0 * (K11 + 2 * K21 + 2 * K31 + K41);
		y2[i + 1] = y2[i] + h / 6.0 * (K12 + 2 * K22 + 2 * K32 + K42);

		file << t[i + 1] << "  " << y1[i + 1] << endl;
	}

}