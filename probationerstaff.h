#ifndef PROBATIONERSTAFF_H
#define PROBATIONERSTAFF_H

#include "Employee.h"

class ProbationerStaff : public Employee {
private:
    float probation;

public:
    ProbationerStaff();
    ProbationerStaff(int id,
                     char* lastName,
                     char* firstName,
                     int yob,
                     char* addr,
                     char* ph,
                     char* job,
                     char* dept,
                     double salary,
                     double allowance,
                     float probation);

    void setProbation(float p);
    float getProbation();

    void print();
};

#endif // PROBATIONERSTAFF_H
