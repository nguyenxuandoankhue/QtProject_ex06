#ifndef ADMINISTRATIVESTAFF_H
#define ADMINISTRATIVESTAFF_H

#include "Employee.h"

class AdministrativeStaff : public Employee {
private:
    float seniority;

public:
    AdministrativeStaff();
    AdministrativeStaff(int id,
                        char* lastName,
                        char* firstName,
                        int yob,
                        char* addr,
                        char* ph,
                        char* job,
                        char* dept,
                        double salary,
                        double allowance,
                        float seniority);

    void setSeniority(float s);
    float getSeniority();

    void print();
};

#endif // ADMINISTRATIVESTAFF_H
