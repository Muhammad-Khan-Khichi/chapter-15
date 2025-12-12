#include <iostream>
#include "ProductionWorker.h"
using namespace std;

int main() {
    ProductionWorker worker("Alex Turner", 1205, "2023-02-14", 2, 24.75);

    cout << "Employee Information\n";
    cout << "Name: " << worker.getName() << endl;
    cout << "Employee Number: " << worker.getEmployeeNumber() << endl;
    cout << "Hire Date: " << worker.getHireDate() << endl;

    cout << "\nProduction Worker Details\n";
    cout << "Shift: " << (worker.getShift() == 1 ? "Day" : "Night") << endl;
    cout << "Hourly Pay Rate: $" << worker.getHourlyPayRate() << endl;

    return 0;
}
