#include<stdio.h>

int main(){

    char time_category;
    printf("Enter time category (M = Morning, A = Afternoon, E = Evening, N = Night): ");
    scanf("%c", &time_category);
    switch(time_category){
        case 'M':
        printf("Fare is Ksh 50");
        break;
        case 'A':
        printf("Fare is Ksh 40");
        break;
        case 'E':
        printf("Fare is Ksh 70");
        break;
        case 'N':
        printf("Fare is Ksh 100");
        break;
        default:
        printf("Invalid time category!");
    }

}
