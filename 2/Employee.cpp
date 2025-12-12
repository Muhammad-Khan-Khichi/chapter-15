#include "Employee.h"

Employee::Employee() : name(""), employeeNumber(0), hireDate("") {}

Employee::Employee(const string& name, int employeeNumber, const string& hireDate)
    : name(name), employeeNumber(employeeNumber), hireDate(hireDate) {}

void Employee::setName(const string& name) {
    this->name = name;
}

void Employee::setEmployeeNumber(int employeeNumber) {
    this->employeeNumber = employeeNumber;
}

void Employee::setHireDate(const string& hireDate) {
    this->hireDate = hireDate;
}

string Employee::getName() const {
    return name;
}

int Employee::getEmployeeNumber() const {
    return employeeNumber;
}

string Employee::getHireDate() const {
    return hireDate;
}
