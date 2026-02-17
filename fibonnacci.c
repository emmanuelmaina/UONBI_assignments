#include<stdio.h>

int fibonacci(int n){
    if (n <= 1){
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(){

//    int i = 0,j = 1, n = 0;
//
//    do{
//        // j = i;
//        printf("%d ", n);
//        n = i+j;
//        i = j;
//        j = n;
//
//    }while(n <= 150);
    int i,n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("%d", fibonacci(i));
    }

}

