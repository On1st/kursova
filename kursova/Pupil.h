#pragma once
#include "lib.h"
#include "Subject.h"
class Pupil
{
	string firstname;
	string lastname;
	unsigned short age;
	vector <Subject> Subjects;
public:
	Pupil()
	{
		firstname = "NoName";
		lastname = "NoName";
		age = 0;
		
	}
	Pupil(string f, string l, short a)
	{
		firstname = f;
		lastname = l;
		age = a;
	}

	void Print() const
	{
		cout << "Firstname  ::" << firstname << endl;
		cout << "Lastname  ::" << lastname << endl;
		cout << "Age  ::" << age << endl;

		for (int i = 0; i < Subjects.size(); i++)
		{
			cout << "\t";
			Subjects[i];
			cout << "\n";
		}
	}
};

