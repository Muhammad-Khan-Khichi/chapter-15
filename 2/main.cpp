#include <iostream>
#include "ShiftSupervisor.h"
using namespace std;

int main() {
    string name, hireDate;
    int number;
    double salary, bonus;

    cout << "Enter supervisor name: ";
    getline(cin, name);

    cout << "Enter employee number: ";
    cin >> number;
    cin.ignore();

    cout << "Enter hire date (YYYY-MM-DD): ";
    getline(cin, hireDate);

    cout << "Enter annual salary: ";
    cin >> salary;

    cout << "Enter annual production bonus: ";
    cin >> bonus;

    ShiftSupervisor supervisor(name, number, hireDate, salary, bonus);

    cout << "\nSupervisor Information\n";
    cout << "Name: " << supervisor.getName() << endl;
    cout << "Employee Number: " << supervisor.getEmployeeNumber() << endl;
    cout << "Hire Date: " << supervisor.getHireDate() << endl;
    cout << "Annual Salary: $" << supervisor.getAnnualSalary() << endl;
    cout << "Annual Bonus: $" << supervisor.getAnnualBonus() << endl;

    return 0;
}
