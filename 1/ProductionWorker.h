#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private:
    int shift;
    double hourlyPayRate;

public:
    ProductionWorker();
    ProductionWorker(const string& name, int employeeNumber, const string& hireDate,
                     int shift, double hourlyPayRate);

    void setShift(int shift);
    void setHourlyPayRate(double rate);

    int getShift() const;
    double getHourlyPayRate() const;
};

#endif
