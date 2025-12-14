#include<stdio.h>

int main(){

    int reading[3][4],total=0,highest;
    int i,j;

    for(i=0; i<3; i++){
        printf("Water reading for House %d\n",i+1);
        for(j=0; j<4; j++){
            printf("Month %d: ",j+1);
            scanf("%d", &reading[i][j]);
        }
    }
    printf("\n");

    printf("\tMonth1 Month2 Month3 Month4\n");
    for(i=0; i<3; i++){
        printf("House%d\t",i+1);
        for(j=0; j<4; j++){
            printf("%d\t", reading[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for(i = 0; i < 3; i++){
        total = 0;
        for(j = 0; j < 4; j++){
          total += reading[i][j];
         }
         printf("The total consumption of House%d is %d\n",i+1,total);
    }
    printf("\n");

    for(i = 0; i < 4; i++){
        total = 0;
        for(j = 0; j < 3; j++){
         total += reading[j][i];
         }
    printf("The total consumption for month%d was %d\n", i+1,total);;
      }
      printf("\n");
      highest =0;
      for(i=0; i<3; i++){
         for(j=0; j<4; j++){
             if(reading[i][j] > highest){
                highest = reading[i][j];
            }
         }
      }

    printf("The highest consumption recorded was %d", highest);

    return 0;
}
