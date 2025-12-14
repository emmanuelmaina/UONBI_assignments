#include<stdio.h>

int main(){
/*for(int i = 1;i <= 9; i++){
         for(int j = 1;j <= 9; j++){
            printf("%d * %d = %d",i,j,i*j);
         }
         printf("--------------\n");
    }

    int i = 1;
    do{
        printf("%d\n", i);
        i += 2;
    }while (i < 10);
    */
    int i = 2;
    printf("Even numbers: ");
    do{
        printf("%d ", i);
        i+=2;
    }while(i <= 50);

    printf("\n");

     printf("Odd numbers: ");
    int j = 1;
     do{
        printf("%d ", j );
        j+=2;
    }while(j <= 50);
}
