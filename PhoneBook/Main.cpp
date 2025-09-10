#include <iostream>
#include "PhoneBook.h"
using namespace std;

int main()
{
	PhoneBook book;
	int choice = -1;

	while (choice != 0)
	{
		cout << "\n1) Add abonent\n";
		cout << "2) Delete abonent\n";
		cout << "3) Find abonent\n";
		cout << "4) Show all\n";
		cout << "0) Exit\n";
		cout << "Your choice: ";
		cin >> choice;
		cin.ignore();

		if (choice == 1)
		{
			char name[100], info[200];
			int h, w, m;
			cout << "Name: ";
			cin.getline(name, 100);
			cout << "Home number: ";
			cin >> h;
			cout << "Work number: ";
			cin >> w;
			cout << "Mobile number: ";
			cin >> m;
			cin.ignore();
			cout << "Additional info: ";
			cin.getline(info, 200);
			book.AddAbonent(name, h, w, m, info);
		}

		else if (choice == 2)
		{
			char name[100];
			cout << "Enter name to delete: ";
			cin.ignore();
			cin.getline(name, 100);
			book.DeleteAbonent(name);
		}

		else if (choice == 3)
		{
			char name[100];
			cout << "Enter name to find: ";
			cin.ignore();
			cin.getline(name, 100);
			book.FindAbonent(name);
		}

		else if (choice == 4)
		{
			book.ShowAll();
		}
	}

	return 0;
}