#pragma once
#include <string>
using namespace std;

class Course
{
	private:
		string title;
		int credits;
		string instructor;
	public:
		Course(string title_input, int credit_input, string instructor_input);
		void display();
		string getTitle();
		int getCredits();
		void setInstructor(string new_instructor);
};
