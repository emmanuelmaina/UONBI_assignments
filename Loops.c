#include<stdio.h>
int main(){
  /*  for(int i=1; i<=5;i++){
        for(int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
*/

  /*  int i,int number= 0, sum=0;
    for(i=number; i>0; i--){
        sum=sum+i;
    }
    printf("%d", sum);
}*/
    for(int i = 1; i <= 5; i++) {
        for(int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }
      /*  int sum = 0;
    for(int i = 1, count = 0; count < 20; i += 2, count++) {
        sum += i;
    }
    printf("%d\n", sum);*/
    return 0;
}
