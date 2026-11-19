/*

Сумма чисел ниже диагонали

*/

#include <iostream>
#include <fstream>
using namespace std;

void main()
{
	ifstream file1("input.txt");
	ofstream file2("output.txt");

	int matrix[10][10];
	char text = 'Y';

	for (int i = 0; i < 10; i++)
		for (int j = 0; j < 10; j++)
		{
			file1 >> matrix[i][j];
		}

	for (int i = 0; i < 10; i++)
		for (int j = 0; j < 10; j++)
		{
			if (matrix[i][j] != matrix[j][i]) {
				text = 'N';
			}
		}
	file2 << "Is Symmetrical: " << text << endl;
}