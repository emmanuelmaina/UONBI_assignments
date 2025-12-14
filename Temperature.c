#include<stdio.h>

int main(){

    float temp[7],avg=0,sum=0;
    char day[7][10] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int count = 0;

    for(int i = 0; i < 7; i++){
        printf("Enter the temperature on %s: ", day[i]);
        scanf("%f", &temp[i]);
        sum += temp[i];
    }
   // printf("%d", temp[0]);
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
        printf("%.1f ", temp[i]);
     }


    return 0;
}

