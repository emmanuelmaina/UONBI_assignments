#include<stdio.h>

float commission_culc(float sales);
int main(){

    float sales, comm = 0;

    printf("Enter the amount of sales you made:\n");
    scanf("%f", &sales);

    comm = commission_culc(sales);

    if(comm >= 0){
        printf("The amount of commission you have earned is %.2f", comm);
    }else{
        printf("\nInvalid sales(SALES CANNOT BE NEGATIVE)!");
    }
    return 0;
}

float commission_culc(float sales){
    float commission = 0;
    if(sales >= 0 && sales <= 10000){
        commission = 0;
    }else if(sales > 10000 && sales <= 100000){
        commission = 0.05 * sales;
    }else if(sales > 100000 && sales <= 500000){
        commission = 0.10 * sales;
    }else if(sales > 500000 && sales <= 1000000){
        commission = 0.15 * sales;
    }else if(sales > 1000000 ){
        commission = 0.20 * sales;
    }else{
        return sales;
    }

    return commission;
}
