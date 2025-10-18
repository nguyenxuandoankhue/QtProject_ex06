#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private:
    float coefficient;

public:
    ProductionWorker();
    ProductionWorker(int id,
                     char* lastName,
                     char* firstName,
                     int yob,
                     char* addr,
                     char* ph,
                     char* job,
                     char* dept,
                     double salary,
                     double allowance,
                     float coefficient);

    void setCoefficient(float c);
    float getCoefficient();

    void print();
};

#endif // PRODUCTIONWORKER_H
