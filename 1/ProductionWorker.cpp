#include "ProductionWorker.h"

ProductionWorker::ProductionWorker()
    : Employee(), shift(1), hourlyPayRate(0.0) {}

ProductionWorker::ProductionWorker(const string& name, int employeeNumber, const string& hireDate,
                                   int shift, double hourlyPayRate)
    : Employee(name, employeeNumber, hireDate),
      shift(shift), hourlyPayRate(hourlyPayRate) {}

void ProductionWorker::setShift(int shift) {
    this->shift = shift;
}

void ProductionWorker::setHourlyPayRate(double rate) {
    hourlyPayRate = rate;
}

int ProductionWorker::getShift() const {
    return shift;
}

double ProductionWorker::getHourlyPayRate() const {
    return hourlyPayRate;
}
