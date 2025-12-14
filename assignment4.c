#include<stdio.h>
int main (){
    int n = 0;
    int sum = 0;

    printf("Enter a number:");
    scanf("%d", &n);
    for(int i = 0; i <= n; i++){
        sum += i;
    }
    printf("The sum of all positive integers up to the number %d is %d", n, sum);

}
