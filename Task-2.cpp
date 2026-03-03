#include <iostream>
#include "FullTimeEmployee.h"
#include "PartTimeEmployee.h"
using namespace std;

int main() {

    FullTimeEmployee fullTime(50000);
    PartTimeEmployee partTime(80, 20);

    cout << "Full Time Salary: "
        << fullTime.calculateSalary() << endl;

    cout << "Part Time Salary: "
        << partTime.calculateSalary() << endl;

    return 0;
}