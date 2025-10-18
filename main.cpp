#include "AdministrativeStaff.h"
#include "ProbationerStaff.h"
#include "ProductionWorker.h"

int main(int argc, char *argv[])
{
    AdministrativeStaff a(1, (char*)"Nguyen", (char*)"An", 1985,(char*)"Ha Noi", (char*)"0901234567",(char*)"Ke Toan", (char*)"Tai Chinh",12000000, 1500000, 10);
    a.print();

    ProbationerStaff b(2, (char*)"Tran", (char*)"Binh", 1999,(char*)"Da Nang", (char*)"0908889999",(char*)"Nhan Vien", (char*)"Kinh Doanh",8000000, 500000, 3);
    b.print();

    ProductionWorker c(3, (char*)"Le", (char*)"Cuong", 1990,(char*)"HCM", (char*)"0988776655",(char*)"Cong Nhan", (char*)"Phan Xuong A",10000000, 1200000, 2.5);
    c.print();

    return 0;
}
