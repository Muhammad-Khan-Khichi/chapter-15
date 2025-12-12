#include "ShiftSupervisor.h"

ShiftSupervisor::ShiftSupervisor()
    : Employee(), annualSalary(0.0), annualBonus(0.0) {}

ShiftSupervisor::ShiftSupervisor(const string& name, int employeeNumber, const string& hireDate,
                                 double annualSalary, double annualBonus)
    : Employee(name, employeeNumber, hireDate),
      annualSalary(annualSalary), annualBonus(annualBonus) {}

void ShiftSupervisor::setAnnualSalary(double salary) {
    annualSalary = salary;
}

void ShiftSupervisor::setAnnualBonus(double bonus) {
    annualBonus = bonus;
}

double ShiftSupervisor::getAnnualSalary() const {
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const {
    return annualBonus;
}
