#include<stdio.h>
#include<string.h>

int main(){
    int num = 0;
    char student_name[30] = "";
    float mark1,mark2,mark3,avg = 0.0;
    char grade = '\0';

    printf("Enter the number of students:");
    scanf("%d", & num);

    for(int i=1; i<=num; i++){
    getchar();
    printf("Enter the name of the student: ");
    fgets(student_name, sizeof(student_name), stdin);
    //student_name[strlen]

    printf("Enter the first mark:");
    scanf("%f",&mark1);
    printf("Enter the second mark:");
    scanf("%f",&mark2);
    printf("Enter the third mark:");
    scanf("%f",&mark3);

    avg = (mark1 + mark2 + mark3) / 3;

    if(avg >= 85 && avg <= 100){
        grade = 'A';
    }else if(avg >=75 && avg <85){
        grade = 'B';
    }else if(avg >=65 && avg <75){
        grade = 'C';
    }else if(avg >=50 && avg <65){
        grade = 'D';
    }else if(avg >=0 && avg < 50){
        grade = 'F';
    }else{
        printf("Invalid grade\n");
    }

    printf("Student name: %s", student_name);
    printf("Average mark: %f\n", avg);
    printf("Grade: %c\n", grade);

    }



}
