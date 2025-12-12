#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using std::string;

class Employee {
private:
    string name;
    int employeeNumber;
    string hireDate;

public:
    Employee();
    Employee(const string& name, int employeeNumber, const string& hireDate);

    void setName(const string& name);
    void setEmployeeNumber(int employeeNumber);
    void setHireDate(const string& hireDate);

    string getName() const;
    int getEmployeeNumber() const;
    string getHireDate() const;
};

#endif
