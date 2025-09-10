#include "Abonent.h"
#include <iostream>
using namespace std;

Abonent::Abonent()
{
	name = nullptr;
	home_num = 0;
	work_num = 0;
	mobile_num = 0;
	add_info = nullptr;
}

Abonent::Abonent(const char* n, int h, int w, int m, const char* a)
{
	name = new char[strlen(n) + 1];
	strcpy_s(name, strlen(n) + 1, n);

	home_num = h;

	work_num = w;

	mobile_num = m;

	add_info = new char[strlen(a) + 1];
	strcpy_s(add_info, strlen(a) + 1, a);
}

Abonent::~Abonent()
{
	delete[] name;
	delete[] add_info;
}

void Abonent::Print()
{
	cout << "Name: " << name << "\nHome Number: " << home_num << "\nWork Number: " << work_num << "\nMobile Number: " << mobile_num << "\nAdditional Information: " << add_info << endl;
}

char* Abonent::GetName()
{
	return name;
}

int Abonent::GetHome()
{
	return home_num;
}

int Abonent::GetWork()
{
	return work_num;
}

int Abonent::GetMobile()
{
	return mobile_num;
}

char* Abonent::GetInfo()
{
	return add_info;
}

void Abonent::SetName(const char* NewName)
{
	if (name != nullptr)
	{
		delete[] name;
	}
	name = new char[strlen(NewName) + 1];
	strcpy_s(name, strlen(NewName) + 1, NewName);
}

void Abonent::SetHome(int NewHome)
{
	if (NewHome > 0)
	{
		home_num = NewHome;
	}
}

void Abonent::SetWork(int NewWork)
{
	if (NewWork > 0)
	{
		work_num = NewWork;

	}
}

void Abonent::SetMobile(int NewMobile)
{
	if (NewMobile > 0)
	{
		mobile_num = NewMobile;
	}
}

void Abonent::SetInfo(const char* NewInfo)
{
	if (add_info != nullptr)
	{
		delete[] add_info;
	}
	add_info = new char[strlen(NewInfo) + 1];
	strcpy_s(add_info, strlen(NewInfo) + 1, NewInfo);
}