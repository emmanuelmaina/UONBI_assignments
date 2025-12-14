#include<stdio.h>

int main(){
    int num, sum =0, count=0;
    printf("Enter a number:");
    scanf("%d", &num);

    for(int i=1; i<num; i+=2){
        sum = sum + i;
        count = count + 1;
        printf("%d\n", i);
    }

    printf("The sum is %d and the count is %d",sum, count);



}
