#include<stdio.h>
#include<string.h>
typedef struct{
    char name[50];
    char admissionNo[20];
    float totalFees;
    float feesPaid;
}Student;

int main(){
    Student stud[3];
    float balance = 0,highest;
    char Name[50];
    int i,j;
    for(i = 0; i < 3; i++){
        if(i > 0){
        getchar();
        }
        printf("Enter the name of student %d: ", i+1);
        scanf("%[^\n]s", &stud[i].name);
//        fgets(stud[i].name, sizeof(stud[i].name), stdin);
//        stud[i].name[strlen(stud[i].name) - 1] = '\0';
        printf("Enter your admission number: ");
        scanf(" %s", &stud[i].admissionNo);
        printf("Enter total fees to be paid: ");
        scanf("%f", &stud[i].totalFees);
        printf("Enter fees paid: ");
        scanf("%f", &stud[i].feesPaid);
        printf("\n");
    }
    printf("\n");

    highest = 0;
    for(j = 0; j < 3; j ++){
        printf("Name: %s\n", stud[j].name);
        printf("Adm No: %s\n", stud[j].admissionNo);
        printf("Fees Paid: %.2f\n", stud[j].feesPaid);
        balance = stud[j].totalFees - stud[j].feesPaid;
        printf("Fee Balance: %.2f\n", balance);
        printf("------------------------------------\n");
        if(balance > highest){
            highest = balance;
            strcpy(Name, stud[j].name);
        }
    }
    printf("Student with Highest Fee Balance:%s (%.2f)", Name,highest);

    return 0;
}
