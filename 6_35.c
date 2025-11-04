#include<stdio.h>
void displayarray(int arr[], int size){
    if(size-1<0){
        printf("");
    }
    else{
        displayarray(arr, size-1);
        printf("%d ", arr[size-1]);
    }
}

int main(){
    int size = 5;
    int arr[5] = {1,2,3,4,8};
    displayarray(arr, size);
    return 0;
}