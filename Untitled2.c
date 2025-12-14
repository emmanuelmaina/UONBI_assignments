#include<stdio.h>

int main ()
{
    float sales,commission;
    printf("Enter amount of sales:");
    scanf("%f", &sales);
    commission = (15 * sales)/100;
    printf("Your commission is %.2f\n", commission);

    char response[3];
    printf("Do you want to continue:Yes/No\n ");
    scanf("%s", &response);

    if(response = yes){
    float sales,commission;
    printf("Enter amount of sales:");
    scanf("%f", &sales);
    commission = (15 * sales)/100;
    printf("Your commission is %.2f", commission);
    }else{
        printf("Thank you for choosing our service.");
    };













 /*   int x;
    int y;
    printf("Enter value of base:\n");
    scanf("%d", &x);
    printf("Enter value of height:\n");
    scanf("%d", &y);

    int z = x*x + y*y;
    int n = sqrt(z);
    printf("the hypotenuse is %d", n);


    printf("Day\tBreakfast\tLunch\tDinner\n");
    printf("Monday\tTea&bread\tRice\tUgali\n");
    printf("Tuesday\tTea&bread\tChapati\tMatoke\n");
    printf("Wed\tTea&bread\tPilau\tSpaghetti\n");
    printf("Thurs\tTea&bread\tChapati\tUgali\n");
    printf("Friday\tTea&bread\tMatoke\tChips\n");
    printf("Sat\tTea&bread\tPilau\tGitheri\n");
    printf("Sunday\tTea&bread\tIndomie\tMokimo\n");

*/
return 0;
}
