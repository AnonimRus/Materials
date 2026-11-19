/*

Обратная матрица

*/

#include <iostream>
#include <fstream>
using namespace std;

double det2(double a[2][2])
{
	return a[0][0]*a[1][1] - a[1][0]*a[0][1];
}

double det3(double a[3][3])
{
	return a[0][0] * (a[1][1]*a[2][2] - a[2][1]*a[1][2]) - a[1][0] * (a[0][1]*a[2][2] - a[2][1]*a[0][2]) + a[2][0] * (a[0][1]*a[1][2] - a[1][1]*a[0][2]);
}

double Matr_MN(double a[3][3], int m, int n)
{
	double matr[2][2];
	int row = 0;
	for (int i = 0; i < 3; i++)
	{
		int col = 0;
		if (m != i)
		{
			for (int j = 0; j < 3; j++)
			{
				if (n != j)
				{
					matr[row][col] = a[i][j];
					col++;
				}
			}
			row++;
		}
	}

	int sign;
	if ((m + n) % 2 == 0) { sign = 1; }
	else { sign = -1;}

	return sign * det2(matr);
}


void main()
{
	ifstream file1("input.txt");
	ofstream file2("output.txt");

	double det;

	double matrix[3][3];
	double matrix_[3][3];

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
		{
			file1 >> matrix[i][j];
		}

	det = det3(matrix);

	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
		{
			matrix_[j][i] = Matr_MN(matrix, i, j) / det;
		}

	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			file2 << matrix_[i][j] << " ";
		}
		file2 << endl;
	}
}