#include<stdio.h>
#include<string.h>
typedef struct{
    char name[30];
    char payroll[10];
    int salary;
    int hs_allow;
    int comm_allow;
}Employee;

int main(){
    Employee employee;
    printf("Enter your name:\n");
    fgets(employee.name, sizeof(employee.name), stdin);
    employee.name[strlen(employee.name) - 1] = '\0';
    printf("Enter your payroll number:\n");
    scanf("%s", &employee.payroll);
    printf("Enter your basic salary:\n");
    scanf("%d", &employee.salary);
    printf("Enter your house allowance:\n");
    scanf("%d", &employee.hs_allow);
    printf("Enter your commuter allowance:\n");
    scanf("%d", &employee.comm_allow);
    printf("\n");


    printf("Employee's name: %s, ", employee.name);
    printf("payroll no.: %s, ", employee.payroll);
    printf("basic salary: Ksh.%d, ", employee.salary);
    printf("house allowance: KSh.%d, ", employee.hs_allow);
    printf("Commuter allowance: Ksh.%d", employee.comm_allow);

    return 0;
}
