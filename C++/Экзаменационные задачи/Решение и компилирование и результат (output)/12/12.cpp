/*

Сортировка массива

*/

#include <iostream>
#include <fstream>
using namespace std;

void main() {
	ifstream file1("input.txt");
	ofstream file2("output.txt");

	double list[20];
	double sorted_list[20];

	for (int i = 0; i < 20; i++)
	{
			file1 >> list[i];
			sorted_list[i] = list[i];
	}

	for (int i = 0; i < 20; i++)
		for (int j = 0; j < 20 - 1 - i; j++) {
			if (sorted_list[j] > sorted_list[j + 1]) {
				double temp = sorted_list[j];
				sorted_list[j] = sorted_list[j + 1];
				sorted_list[j + 1] = temp;
			}
		}
		
	for (int i = 0; i < 20; i++)
		file2 << sorted_list[i] << " ";
	file2 << endl;
}