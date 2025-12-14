#include<stdio.h>
float getUnits();
float computeBill(float);
void printBill(float);

int main(){

    float units = getUnits();
    float total = computeBill(units);
    printBill(total);
    return 0;
}

float getUnits(){

    float units;
    printf("Enter electricity units consumed: ");
    scanf("%f", &units);
    return units;
}
float computeBill(float units){
    float result = 0;
    if(units >= 0 && units <= 50){
        result = units * 12;
    }else if(units > 50 && units <= 150){
        result = 50 * 12 + (units - 50) * 15;
    }else if(units > 150){
        result = 50 * 12 + 15 * 100 + (units - 150) * 20;
    }
    return result;
}
void printBill(float amount){
    printf("Kenya Power Bill Summary\n");
    printf("Total Amount: %.2f", amount);

}
