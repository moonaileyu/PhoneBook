#pragma once
#include "Abonent.h"

class PhoneBook
{
private:
	Abonent abonents[100];
	int size;

public:
	PhoneBook();

	void AddAbonent(const char* n, int h, int w, int m, const char* a);
	void DeleteAbonent(const char* n);
	void FindAbonent(const char* n);
	void ShowAll();
};