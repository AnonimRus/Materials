/*

Сортировка массива

*/

#include <iostream>
#include <fstream>
using namespace std;

void main() {
	ifstream file1("input.txt");
	ofstream file2("output.txt");

	int list[20];

	for (int i = 0; i < 20; i++)
	{
			file1 >> list[i];
	}
		
	for (int i = 0; i < 20; i++)
	{
		if (list[i] % 2 == 0)
			file2 << list[i] << " ";
	}
	file2 << endl;
}