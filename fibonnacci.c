#include<stdio.h>

int main(){

    int i = 0,j = 1, n = 0;

    do{
        // j = i;
        n = i+j;
        printf("%d ", n);
        i = j;
        j = n;

    }while(n <= 150);



}
