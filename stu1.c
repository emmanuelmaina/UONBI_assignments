#include<stdio.h>

int main(){

    int marks[3][5], avg = 0, sum = 0;
    int i,j;

    for(i = 0; i < 3; i++){
        printf("Enter the marks for student %d\n", i + 1);
        for(j =0; j < 5; j++){
            printf("Enter the marks for unit %d: ", j + 1);
            scanf("%d", &marks[i][j]);
        }
        printf("\n");

    }
    printf("\n");

     for(i = 0; i < 3; i++){
        for(j =0; j < 5; j++){
            printf("%d ", marks[i][j]);
        }
        printf("\n");
     }
     printf("\n");

      for(i = 0; i < 5; i++){
        sum = 0;
        for(j =0; j < 3; j++){
            sum += marks[j][i];
        }
        avg = sum / 3;
        printf("Course %d average:%d\n", i + 1,avg);
    }
    printf("\n");

    for(i = 0; i < 3; i++){
        sum = 0;
        for(j =0; j < 5; j++){
            sum += marks[i][j];
        }
        avg = sum / 5;
        printf("Student %d average:%d\n", i + 1,avg);
    }


    return 0;
}
