#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(string n, int a, double g)
{
	name = n;
	age = a;
	gpa = g;
}
void Student::display()
{
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "GPA: " << gpa << endl;
}
string Student::getName()
{
	return name;
}
void Student::setGPA(double new_gpa)
{
	gpa = new_gpa;
}
double Student::getGPA()
{
	return gpa;
}