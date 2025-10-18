#include "ProbationerStaff.h"
#include <iostream>
using namespace std;


ProbationerStaff::ProbationerStaff() : Employee() {
    probation = 0;
}

ProbationerStaff::ProbationerStaff(int id,
                                   char* lastName,
                                   char* firstName,
                                   int yob,
                                   char* addr,
                                   char* ph,
                                   char* job,
                                   char* dept,
                                   double salary,
                                   double allowance,
                                   float probation)
    : Employee(id, lastName, firstName, yob, addr, ph, job, dept, salary, allowance) {
    this->probation = probation;
}


void ProbationerStaff::setProbation(float p) { probation = p; }
float ProbationerStaff::getProbation() { return probation; }


void ProbationerStaff::print() {
    cout << " NHAN VIEN THU VIEC " << endl;
    Employee::print();
    cout << "Thoi gian thu viec: " << probation << " thang" << endl;
    cout << "---------------------------" << endl;
}
