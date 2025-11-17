#include "Employer.h"

void Employer::print() const
{
	cout << "Student name " << name << endl;
	cout << "Student pos " << position << endl;
}

Employer::~Employer()
{
	cout << "\t\t >>>>>>>>>>> Dtor EMPLOYEE" << this->name << endl;
}
Employer::Employer(const string& name, const string& position)
	:name{name}, position{position}
{
	cout << "\t\t >>>>>>>>>>> Ctor EMPLOYEE" << this->name << endl;
}
