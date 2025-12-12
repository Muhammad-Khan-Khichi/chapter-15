#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
private:
    double annualSalary;
    double annualBonus;

public:
    ShiftSupervisor();
    ShiftSupervisor(const string& name, int employeeNumber, const string& hireDate,
                    double annualSalary, double annualBonus);

    void setAnnualSalary(double salary);
    void setAnnualBonus(double bonus);

    double getAnnualSalary() const;
    double getAnnualBonus() const;
};

#endif
