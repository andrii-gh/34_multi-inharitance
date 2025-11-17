#pragma once
#include"Student.h"
#include"Employer.h"
class WStudent
	:public Student, public Employer
{
public:
	WStudent(const string& nameS,const string& nameE, const string& specialization, const string& position);
	WStudent(const Student& student, const Employer& employer);
	~WStudent();
	void print() const;
};

