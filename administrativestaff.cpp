#include "AdministrativeStaff.h"
#include <iostream>
using namespace std;


AdministrativeStaff::AdministrativeStaff() : Employee() {
    seniority = 0;
}

AdministrativeStaff::AdministrativeStaff(int id,
                                         char* lastName,
                                         char* firstName,
                                         int yob,
                                         char* addr,
                                         char* ph,
                                         char* job,
                                         char* dept,
                                         double salary,
                                         double allowance,
                                         float seniority)
    : Employee(id, lastName, firstName, yob, addr, ph, job, dept, salary, allowance) {
    this->seniority = seniority;
}


void AdministrativeStaff::setSeniority(float s) { seniority = s; }
float AdministrativeStaff::getSeniority() { return seniority; }

void AdministrativeStaff::print() {
    cout << " NHAN VIEN HANH CHINH " << endl;
    Employee::print();
    cout << "Tham nien: " << seniority << " nam" << endl;
    cout << "-----------------------------" << endl;
}
