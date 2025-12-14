#include<stdio.h>

int main (){

     int age;
     char name[10];
     char registration_nunber[8];
     int mark;

    printf("Enter name\n");
    scanf("%s", name);
    printf("Enter age\n");
    scanf("%s", &age);
    printf("Enter registration number\n");
    scanf("%s", registration_nunber);
    printf("Enter mark\n");
    scanf("%d", &mark);

    printf("%s\n", name);
    printf("%d\n", age);
    printf("%s\n", registration_nunber);

    if(mark >= 0 && mark <= 39){
        printf("F");
    }else if(mark >= 40 && mark <= 49){
        printf("D");
    }else if(mark >= 50 && mark <= 59){
        printf("C");
    }else if(mark >= 60 && mark <= 69){
        printf("B");
    }else if(mark >= 70 && mark <= 100){
        printf("A");
    }else if(mark < 0 || mark > 100){
        printf("Invalid grade");
    }

    return 0;
}
