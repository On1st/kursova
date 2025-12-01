#pragma once
#include "lib.h"
class Subject
{
	string name;
	vector <int> Marks;
	Teacher* teacher;
public:
	Subject()
	{
		name = "NoName";
		teacher = nullptr;

	}
	Subject(string n)
	{
		name = n;
		teacher = nullptr;
	}
	void Print()
	{
		cout << "Name  ::" << name << endl;
		for (size_t i = 0; i < Marks.size(); i++)
		{
			cout << Marks[i] << "\t";
		}
		cout << endl;
		if (teacher != nullptr) {
			cout << "Teacher  ::"; teacher->ShowFullname();
		}
		else
			cout << "Teacher not found (";
	}
	void addTeacher(Teacher *Teacher)
	{
		teacher = Teacher;
	}
	void addMark(int Mark)//1 7 8 12 11 1
	{
		Marks.push_back(Mark);
	}
	void changeMark(int index, int Mark)
	{
		if (index > 0 && index < Marks.size())
			Marks[index] = Mark;
		else
			throw out_of_range("Incorrect index ");

	}
};

