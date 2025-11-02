#include<stdio.h>
int main(){
    int arr[10] = {3,6,1,2,8,4,33,22,31,0};
    int temp;
    for(int i = 0;i<10;i++){
       for(int j=i+1;j<10;j++){
            if(arr[j]<arr[i]){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
       }
    }
    for (int i = 0; i < 10; i++)
    {
       printf("\n%d",arr[i]);
    }
    
}

