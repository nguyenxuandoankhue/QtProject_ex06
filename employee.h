#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <cstring>
using namespace std;

class Employee {
protected:
    int id;
    char last_name[20];
    char first_name[20];
    int year_of_birth;
    char address[255];
    char phone[15];
    char job[20];
    char department[20];
    double salary;
    double allowance;

public:

    Employee();
    Employee(int id,
             char* lastName,
             char* firstName,
             int yob,
             char* addr,
             char* ph,
             char* job,
             char* dept,
             double salary,
             double allowance);


    void setId(int id);
    void setLastName(char* last_name);
    void setFirstName(char* first_name);
    void setYearOfBirth(int yob);
    void setAddress(char* addr);
    void setPhone(char* ph);
    void setJob(char* job);
    void setDepartment(char* dept);
    void setSalary(double s);
    void setAllowance(double a);


    int getId();
    char* getLastName();
    char* getFirstName();
    int getYearOfBirth();
    char* getAddress();
    char* getPhone();
    char* getJob();
    char* getDepartment();
    double getSalary();
    double getAllowance();


   void print();
};

#endif // EMPLOYEE_H
