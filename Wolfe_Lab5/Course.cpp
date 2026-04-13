#include "Course.h"
#include <iostream>
using namespace std;

Course::Course(string title_input, int credits_input, string instructor_input)
{
	title = title_input;
	credits = credits_input;
	instructor = instructor_input;
}
void Course::display()
{
	cout << "Course: " << title << endl;
	cout << "Credits: " << credits << endl;
	cout << "Instructor: " << instructor << endl;
}
string Course::getTitle()
{
	return title;
}
int Course::getCredits()
{
	return credits;
}
void Course::setInstructor(string new_instructor)
{
	instructor = new_instructor;
}