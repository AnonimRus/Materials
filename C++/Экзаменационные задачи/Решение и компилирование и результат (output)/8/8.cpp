/*

Число вхождений заданной буквы

*/

#include <iostream>
#include <fstream>
using namespace std;

void main()
{
	ifstream file1("input.txt");
	ofstream file2("output.txt");
	int count=0;

	char* line = new char[80];

	file1.getline( line ,80, '\n');

	cout << line << endl;

	char x;
	cout << "Input symbol to count: ";
	cin >> x;


	while(*line != '\0')
	{

	  if( *line == x )count++;
	  ++line;
	}

	file2 << "Count = " << count << endl;


	system("pause");
}