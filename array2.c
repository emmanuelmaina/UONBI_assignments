
#include<stdio.h>

int main(){
    int marks[10], sum = 0, avg= 0,highest = 0,lowest = 0,above = 0;

    int i;
    for(i = 0; i < 10; i++){
        printf("Enter the marks in unit %d: ", i + 1);
        scanf("%d", &marks[i]);
        sum += marks[i];
    }

    printf("\n");

    avg = sum / 10;
    printf("The average of the 5 units is %d\n", avg);

    highest = marks[0];
    for(int i = 0; i < 10; i++){
        if(marks[i] > highest){
            highest = marks[i];
        }
    }
    lowest = marks[0];
     for(int i = 0; i < 10; i++){
        if(marks[i] < lowest){
            lowest = marks[i];
        }
    }

    printf("The highest mark is %d\n", highest);
    printf("The lowest mark is %d\n", lowest);
    printf("The marks above the average are: ");
    for(int j = 0; j < 10; j++){
        if(marks[j] > avg){
            printf("%d ", marks[j]);
        }
    }


    return 0;
}
