#include "Employee.h"
#include <cstring>
#include <iostream>
Employee::Employee() {
    id = 0;
    strcpy(last_name, "");
    strcpy(first_name, "");
    year_of_birth = 0;
    strcpy(address, "");
    strcpy(phone, "");
    strcpy(job, "");
    strcpy(department, "");
    salary = 0;
    allowance = 0;
}

Employee::Employee(int id,
                   char* lastName,
                   char* firstName,
                   int yob,
                   char* addr,
                   char* ph,
                   char* job,
                   char* dept,
                   double salary,
                   double allowance) {
    this->id = id;
    strcpy_s(this->last_name, lastName);
    strcpy_s(this->first_name, firstName);
    this->year_of_birth = yob;
    strcpy_s(this->address, addr);
    strcpy_s(this->phone, ph);
    strcpy_s(this->job, job);
    strcpy_s(this->department, dept);
    this->salary = salary;
    this->allowance = allowance;
}

void Employee::setId(int id) { this->id = id; }
void Employee::setLastName(char* last_name) { strcpy_s(this->last_name, last_name); }
void Employee::setFirstName(char* first_name) { strcpy_s(this->first_name, first_name); }
void Employee::setYearOfBirth(int yob) { this->year_of_birth = yob; }
void Employee::setAddress(char* addr) { strcpy_s(this->address, addr); }
void Employee::setPhone(char* ph) { strcpy_s(this->phone, ph); }
void Employee::setJob(char* job) { strcpy_s(this->job, job); }
void Employee::setDepartment(char* dept) { strcpy_s(this->department, dept); }
void Employee::setSalary(double s) { this->salary = s; }
void Employee::setAllowance(double a) { this->allowance = a; }


int Employee::getId() { return id; }
char* Employee::getLastName() { return last_name; }
char* Employee::getFirstName() { return first_name; }
int Employee::getYearOfBirth() { return year_of_birth; }
char* Employee::getAddress() { return address; }
char* Employee::getPhone() { return phone; }
char* Employee::getJob() { return job; }
char* Employee::getDepartment() { return department; }
double Employee::getSalary() { return salary; }
double Employee::getAllowance() { return allowance; }


void Employee::print() {
    cout << "ID: " << id << endl;
    cout << "Ho: " << last_name << endl;
    cout << "Ten: " << first_name << endl;
    cout << "Nam sinh: " << year_of_birth << endl;
    cout << "Dia chi: " << address << endl;
    cout << "SDT: " << phone << endl;
    cout << "Cong viec: " << job << endl;
    cout << "Phong ban: " << department << endl;
    cout << "Luong: " << salary << endl;
    cout << "Phu cap: " << allowance << endl;
}
