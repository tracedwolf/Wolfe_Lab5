#include "Student.h"
#include "Course.h"
#include <iostream>

int main()
{
	Student student_1("Alice", 20, 3.8);
	Course course_1("Intro to C++", 3, "Dr. Smith");

	Student student_2("Bob", 22, 3.5);
	Course course_2("Intro to C++", 3, "Dr. Smith");

	Student student_3("Carol", 21, 3.9);
	Course course_3("Intro to C++", 3, "Dr. Smith");

	cout << "==== STUDENT ====\n";
	student_1.display();
	cout << "==== COURSE ====\n";
	course_1.display();
	cout << endl;

	cout << "==== STUDENT ====\n";
	student_2.setGPA(3.2);
	student_2.display();
	cout << "==== COURSE ====\n";
	course_2.display();
	cout << endl;

	cout << "==== STUDENT ====\n";
	student_3.display();
	cout << "==== COURSE ====\n";
	course_3.setInstructor("Dr. Alex");
	course_3.display();
	cout << endl;
}