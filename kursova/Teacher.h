#pragma once
#include "lib.h"
class Teacher
{
	string firstname;
	string lastname;
	string position;
	size_t salary;

public:
	Teacher()
	{
		firstname = "None";
		lastname = "None";
		position = "None";
		salary = 0;
	}
	Teacher(string f, string l, string p, size_t s)
	{
		firstname = f;
		lastname = l;
		position = p;
		salary = s;
	}
	void Print() const
	{
		cout << "Firstname  ::" << firstname << endl;
		cout << "Lastname  ::" << lastname << endl;
		cout << "Position  ::" << position << endl;
		cout << "Salary  ::" << salary << endl;
	}
	void ShowFullname() const
	{
		cout << "Firstname  ::" << firstname << endl;
		cout << "Lastname  ::" << lastname << endl;
	}
};

