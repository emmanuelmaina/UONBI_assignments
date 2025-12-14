#include<stdio.h>

int main () {

    float income,net_pay = 0,paye = 0;

    printf("Enter your total income: ");
    scanf("%f", &income);


    if(income >= 0 && income <= 13000){
        paye = 0;
    }else if(income > 13000 && income <= 24000){
        paye = 0.2 * income;
    }else if(income > 24000 && income <= 50000){
        paye = 0.25 * income;
    }else if(income > 50000 && income <= 200000){
        paye = 0.3 * income;
    }else if(income > 200000){
        paye = 0.32 * income;
    }else{
        printf("Invalid income(Your income cannot be negative)!");
        return 1;
    }

    net_pay = income - paye;

    printf("Your net pay is %.2f", net_pay);


    return 0;
}
