#pragma once
#include <string>
using namespace std;

class Student
{
	private:
		string name;
		int age;
		double gpa;
	public:
		Student(string n, int a, double g);
		void display();
		string getName();
		double getGPA();
		void setGPA(double new_gpa);
};