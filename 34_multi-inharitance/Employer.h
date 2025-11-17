#pragma once
#include<iostream>
using std::string;
using std::endl;
using std::cout;

class Employer
{
public:
	Employer(const string& name = "Noname", const string& position = "Nopos");

	void print() const;
	~Employer();
protected:
	string name;
	string position;
};

