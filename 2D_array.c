#include<stdio.h>

int main(){

    int marks[5][5],avg_course,avg_student,sum=0;
    int i,j;

     for(i = 0; i < 5; i++){
            printf("Enter marks for student %d\n", i+1);
         for(j = 0; j < 5; j++){
            printf("Enter a mark %d: ",j+1);
            scanf("%d", &marks[i][j]);
         }
     }
    printf("\n");
     for(i = 0; i < 5; i++){
        printf("The marks for student %d are: ",i+1);
         for(j = 0; j < 5; j++){
            printf("%02d ",marks[i][j]);
         }
         printf("\n");
     }

    printf("\n");

    for(i = 0; i < 5; i++){
        sum = 0;
        for(j = 0; j < 5; j++){
          sum += marks[i][j];
         }
         avg_student = sum / 5;
         printf("The average marks for student %d is %d\n",i+1,avg_student);
    }
    printf("\n");
     for(i = 0; i < 5; i++){
        sum = 0;
        for(j = 0; j < 5; j++){
          sum += marks[j][i];
         }
         avg_course = sum / 5;
         printf("The average marks for course %d is %d\n",i+1,avg_course);
    }
    printf("\n");

    for(i = 0; i < 5; i++){
        sum = 0;
        for(j = 0; j < 5; j++){
          printf("%02d ", marks[j][i]);
         }
    printf("\n");
      }


    return 0;
}
