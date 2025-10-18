#include "ProductionWorker.h"
#include <iostream>
using namespace std;


ProductionWorker::ProductionWorker() : Employee() {
    coefficient = 0;
}

ProductionWorker::ProductionWorker(int id,
                                   char* lastName,
                                   char* firstName,
                                   int yob,
                                   char* addr,
                                   char* ph,
                                   char* job,
                                   char* dept,
                                   double salary,
                                   double allowance,
                                   float coefficient)
    : Employee(id, lastName, firstName, yob, addr, ph, job, dept, salary, allowance) {
    this->coefficient = coefficient;
}


void ProductionWorker::setCoefficient(float c) { coefficient = c; }
float ProductionWorker::getCoefficient() { return coefficient; }


void ProductionWorker::print() {
    cout << " CONG NHAN SAN XUAT " << endl;
    Employee::print();
    cout << "He so luong: " << coefficient << endl;
    cout << "---------------------------" << endl;
}
