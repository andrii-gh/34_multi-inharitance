#include "WStudent.h"

WStudent::WStudent(const string& nameS, const string& nameE, const string& specialization, const string& position)
	:Student(nameS, specialization), Employer(nameE,position)
{
}

WStudent::WStudent(const Student& student, const Employer& employer)
	:Student(student), Employer(employer)

{
	cout << "\t\t >>>>>>>>>>> Ctor EMPLOYEE" << Student::name <<" - "<<Employer::name << endl;
}

WStudent::~WStudent()
{
	cout << "\t\t >>>>>>>>>>> Dtor EMPLOYEE" << Student::name << " - " << Employer::name << endl;
}

void WStudent::print() const
{
	Student::print();
	Employer::print();
}
