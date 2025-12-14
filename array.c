#include<stdio.h>

int main(){
    int marks[5], sum = 0, avg= 0;

    int i;
    for(i = 0; i < 5; i++){
        printf("Enter the marks in unit %d: ", i + 1);
        scanf("%d", &marks[i]);
        sum += marks[i];
    }
    printf("\n");
    int j;
    for(j = 0; j < 5; j++){
        printf("The marks in unit %d is %d\n", j +1, marks[j]);
    }

    avg = sum / 5;
    printf("The average of the 5 units is %d", avg);

    return 0;
}
