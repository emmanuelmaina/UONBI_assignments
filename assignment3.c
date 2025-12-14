#include<stdio.h>

int getSmallest(int values[], int size) {
    int small = values[0];
    for(int i = 0; i < size; i++){
        if(small > values[i]){
             small = values[i];
        }
    }
    return small;
}
int getLargest(int values[], int size) {
    int large = values[0];
    for(int i = 0; i < size; i++){
        if(large < values[i]){
             large = values[i];
        }
    }
    return large;
}

int main (){

    int values[7] = {5,2,7,4,1,6,3};

    int largest = getLargest(values, 7);
    int smallest = getSmallest(values, 7);
    printf("The largest value in the array is %d\n",largest);
    printf("The smallest value in the array is %d\n",smallest);

    return 0;
}
