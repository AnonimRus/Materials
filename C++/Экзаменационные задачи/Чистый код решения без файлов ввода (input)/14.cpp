/*

База данных

*/

#include <iostream>
#include <fstream>
using namespace std;

struct Student {
	char surname[20];
	char name[20];
	char patronymic[20];
	int age;
	char address[150];
};

void main() {
	ifstream file_input("database.ascii");

	Student students[100];
	Student stud;
	int x = 0;
	int count = 0;

	while (count < 100 && file_input.getline(students[count].surname, 20, ';')) {
		file_input.getline(students[count].name, 20, ';');
		file_input.getline(students[count].patronymic, 20, ';');

		file_input >> students[count].age;
		file_input.ignore(1, ';');

		file_input.getline(students[count].address, 150);

		count++;
	}

	file_input.close();

	char choice;
	cout << "Input choice ('I' - Input, 'O' - Output): ";
	cin >> choice;

	if (choice == 'I') {
		cout << "Input number of students to add: ";
		cin >> x;

		for (int i = 0; i < x; i++) {
			cout << "Surname (student " << i + 1 << "): ";
			cin >> students[count].surname;

			cout << "Name (student " << i + 1 << "): ";
			cin >> students[count].name;

			cout << "Patronymic (student " << i + 1 << "): ";
			cin >> students[count].patronymic;

			cout << "Age (student " << i + 1 << "): ";
			cin >> students[count].age;

			cout << "Address (student " << i + 1 << "): ";
			cin.ignore();
			cin.getline(students[count].address, 150);

			count++;
		}

		Student stud;
		ofstream file_output("database.ascii");
		for (int i = 0; i < count; i++) {
			stud = students[i];
			file_output << stud.surname << ';' << stud.name << ';' << stud.patronymic << ';' << stud.age << ';' << stud.address << endl;
		}
	} 
	else if (choice == 'O') {
		cout << "Output";
		cout << "Input student number to show: ";
		cin >> x;

		stud = students[x - 1];
		cout << "Surname: " << stud.surname << endl;
		cout << "Name: " << stud.name << endl;
		cout << "Patronymic: " << stud.patronymic << endl;
		cout << "Age: " << stud.age << endl;
		cout << "Address: " << stud.address << endl;

	} 
	else {
		cout << "Error: choose 'I' or 'O'";
	}

	system("pause");

}