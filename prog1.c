#include<stdio.h>

int main ()
{
   /* int temp;
    printf("Enter the temperature:");
    scanf("%d", &temp);

    if(temp>=37){
        printf("Not normal temperature");
    }else{
        printf("Normal temperature");
    }

    int num;
    printf("Enter a number:");
    scanf("%d", &num);

    int result = num % 2;
    if(result = 0){
        printf("The number is even.");
    }else{
        printf("The number is odd");
    }


    int marks;
    printf("Enter marks:");
    scanf("%d", &marks);
    if(marks>=0 & marks<40){
        printf("F");
    }
    else

    int sales;
    printf("Enter amount of sales:");
    scanf("%d", &sales);
    if(sales>=100000 & sales<200000){
        printf("Your commission is 5%%");
    }
    else if(sales>=200000 & sales<500000){
        printf("Your commission is 10%%");
    }
     else if(sales>=500000 & sales<1000000){
        printf("Your commission is 20%%");
    }
     else if(sales>=1000000 ){
        printf("Your commission is 25%%");
    }
    else{
        printf("You have not attained minimum amount of sales.");
    }

    float sales;
    printf("Enter amount of sales:");
    scanf("%f", &sales);
    if(sales>=100000 & sales<200000){
        float commission = (5 * sales)/100;
        printf("Your commission is %.2f", commission);
    }
    else if(sales>=200000 & sales<500000){
        float commission = (10 * sales)/100;
        printf("Your commission is %.2f", commission);
    }
     else if(sales>=500000 & sales<1000000){
        float commission = (20 * sales)/100;
        printf("Your commission is %.2f", commission);
    }
     else if(sales>=1000000 ){
        float commission = (25 * sales)/100;
        printf("Your commission is %.2f", commission);
    }
    else{
        printf("You have not attained minimum amount of sales.");
    }
    */

    int num1,num2,result,answer=0;
    printf("Enter your first number:");
    scanf("%d", &num1);
    printf("Enter your second number:");
    scanf("%d", &num2);
    printf("What is the sum of the two numbers:");
    scanf("%d", &result);

    answer = num1 + num2;
    if(result == answer){
        printf("Your answer is correct.");
    }else{
        printf("Your answer is wrong\n");
        printf("The correct answer is %d", answer);
    }

}
