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

    int values[] = {5,2,7,4,1,6,3};
    int size = sizeof(values) / sizeof(values[0]);

//    int largest = getLargest(values, size);
//    int smallest = getSmallest(values, size);
    printf("The largest value in the array is %d\n",getLargest(values, size));
    printf("The smallest value in the array is %d\n",getSmallest(values, size));

    return 0;
}
