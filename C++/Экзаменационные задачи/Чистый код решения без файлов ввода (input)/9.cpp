/*

Решение СЛАУ методом Крамера

*/

#include <iostream>
#include <fstream>
using namespace std;

double det3(double a[3][3])
{
	return a[0][0] * (a[1][1]*a[2][2] - a[2][1]*a[1][2]) - a[1][0] * (a[0][1]*a[2][2] - a[2][1]*a[0][2]) + a[2][0] * (a[0][1]*a[1][2] - a[1][1]*a[0][2]);
}

void replaceColumn(double a[3][3], double b[3], int column, double a_[3][3])
{
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++) {
			if (j == column) { a_[i][j] = b[i]; }
			else { a_[i][j] = a[i][j]; }
		}
}


void main()
{
	ifstream file1("input.txt");
	ofstream file2("output.txt");

	double det;

	double a[3][3];
	double a_[3][3];
	double b[3];

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 4; j++)
		{
			if (j == 3) { file1 >> b[i]; }
			else { file1 >> a[i][j]; }
		}

	det = det3(a);

	if (det == 0) {
		file2 << "The Cramer method is not applicable" << endl;
	} else {	
		for (int i = 0; i < 3; i++) {
			replaceColumn(a, b, i, a_);
			file2 << det3(a_) / det << endl;
		}
	}
	
}