#include <iostream>
using namespace std;
#include"WStudent.h"
int main()
{
    Employer emp("Denis", "Manager");
    emp.print();
    Student stud("DENIS", "C#");
    stud.print();
    cout << endl;
    WStudent se(stud, emp);
    se.print();
    WStudent se2("Vasil", "VASIL", "C#", "Manager");
    se2.print();

    se2.Student::print();
}
