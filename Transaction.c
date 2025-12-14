#include<stdio.h>

float amount();
float withdrawal_fee(float);
void total(float, float);

int main(){

    float money = amount();
    float fee = withdrawal_fee(money);
    total(money, fee);

}

float amount(){
    float money;
    printf("Enter the M-Pesa withdrawal amount: \n");
    scanf("%f", &money);
    return money;
}
float withdrawal_fee(float fee){
    float result = 0;

    if(fee >= 0 && fee <= 100){
        result = 10;
    }else if(fee > 100 && fee <= 500){
        result = 27;
    }else if(fee > 500 && fee <= 1000){
        result = 28;
    }else if(fee > 1000){
        result = 50;
    }
    return result;
}
void total(float amount, float fee){

    printf("\n===============================\n");
    printf("\n      M-Pesa Fee Summary\n");
    printf("\n===============================\n");
    printf("\nWithdrawal Amount: Ksh %.2f\n", amount);
    printf("\nTransaction Fee: Ksh %.2f\n", fee);
    printf("\nTotal Deducted: Ksh %.2f\n", amount + fee);
    printf("\n===============================\n");
}
