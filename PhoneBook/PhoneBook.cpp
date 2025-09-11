#include "PhoneBook.h"
#include <iostream>
using namespace std;

PhoneBook::PhoneBook()
{
	size = 0;
}

void PhoneBook::AddAbonent(const char* n, int h, int w, int m, const char* a)
{
	if (size < 100)
	{
		abonents[size].SetName(n);
		abonents[size].SetHome(h);
		abonents[size].SetWork(w);
		abonents[size].SetMobile(m);
		abonents[size].SetInfo(a);

		size++;
		cout << "Abonent added\n";
	}
	else
	{
		cout << "The phone book is full!\n";
	}
}

void PhoneBook::DeleteAbonent(const char* n)
{
	for (int i = 0; i < size; i++)
	{
		if (strcmp(abonents[i].GetName(), n) == 0)
		{
			for (int j = i; j < size - 1; j++)
			{
				abonents[j].SetName(abonents[j + 1].GetName());
				abonents[j].SetHome(abonents[j + 1].GetHome());
				abonents[j].SetWork(abonents[j + 1].GetWork());
				abonents[j].SetMobile(abonents[j + 1].GetMobile());
				abonents[j].SetInfo(abonents[j + 1].GetInfo());
			}
			size--;
			cout << "Abonent deleted\n";
			return;
		}
	}
	cout << "Abonent not found\n";
}

void PhoneBook::FindAbonent(const char* n)
{
	for (int i = 0; i < size; i++)
	{
		if (strcmp(abonents[i].GetName(), n) == 0)
		{
			abonents[i].Print();
			return;
		}
	}
	cout << "Abonent not found\n";
}

void PhoneBook::ShowAll()
{
	if (size == 0)
	{
		cout << "The phone book is empty\n";
		return;
	}
	for (int i = 0; i < size; i++)
	{
		abonents[i].Print();
	}
}