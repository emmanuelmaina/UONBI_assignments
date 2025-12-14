#include<stdio.h>

int main(){

    float temp[7] = {29.50, 31.20, 28.00, 33.10, 30.50, 27.90, 34.00};
    float avg=0,sum=0;
    int count = 0;

    for(int i = 0; i < 7; i++){
        sum += temp[i];
    }

    avg = sum / 7;
    printf("The weekly average temperature is %.1f\n", avg);

     for(int i = 0 ; i < 7; i++){
        if(temp[i] > 30){
           count += 1;
        }
     }
    printf("The number of days the temperature was above 30%cC were: %d\n", 248, count);
    printf("The temperatures in reverse order are: ");
     for(int i = 6; i >= 0; i--){
        printf("%.2f ", temp[i]);
     }


    return 0;
}

