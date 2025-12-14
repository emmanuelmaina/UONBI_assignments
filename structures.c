#include<stdio.h>
typedef struct{
    char name[20];
    char regNo[10];
    int age;
    int marks[5];
}Student;
int main (){
    Student stud[2];
    int i,j;
    for(i = 0; i < 2; i++){
        printf("Enter the name of student %d:\n", i+1);
        scanf("%s", &stud[i].name);
        printf("Enter the regNo. of student %d:\n", i+1);
        scanf("%s", &stud[i].regNo);
        printf("Enter the age of student %d:\n", i+1);
        scanf("%d", &stud[i].age);
        printf("Enter the marks of student %d:\n", i+1);

        for(j = 0; j < 5; j++){
            printf("Unit %d: ", j + 1);
            scanf("%d", &stud[i].marks[j]);
        }
    }
    printf("\n");
    for(i = 0; i < 2; i++){
        printf("Student %d\n", i + 1);
        printf("Name: %s\n", stud[i].name);
        printf("RegNo: %s\n", stud[i].regNo);
        printf("Age: %d\n", stud[i].age);
        printf("Marks for student %d\n", i + 1);
         for(j = 0; j < 5; j++){
            printf("\tUnit %d: %d\n", j + 1,stud[i].marks[j]);
        }
        printf("\n");
    }
        return 0;
}
