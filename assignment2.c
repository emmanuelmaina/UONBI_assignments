#include<stdio.h>
#include<stdbool.h>

bool prime(int num){
    if(num <= 1){return false;}
    if(num <= 3){return true;}
    if(num % 2 == 0){return false;}
    for(int i = 3; i < num; i+=2){
        if(num % i == 0){
            return false;
        }
    }
        return true;
}

int main (){
    int num = 0;
    printf("Enter a number:");
    scanf("%d", &num);
    bool isPrime = prime(num);
    if(isPrime){
        printf("%d is a prime number", num);
    }else{
        printf("%d is a not prime number", num);
    }
    return 0;
}
