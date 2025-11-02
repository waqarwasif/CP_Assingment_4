#include<stdio.h>
int main(){
    int count[9]={0,0,0,0,0,0,0,0,0};
    int gross;
    int salary;
    while(1){
        printf("Enter your Gross in sales(-1 to exist)");
        scanf("%d",&gross);
        if (gross==-1){
            break;
        }
        else{

            salary = 200+(0.09*gross);
            if(salary>=200 && salary<300){
                count[0]+=1;
            } 
            else if(salary>=300 && salary<400){
                count[1]+=1;
            } 
            else if(salary>=400 && salary<500){
                count[2]+=1;
            } 
            else if(salary>=500 && salary<600){
                count[3]+=1;
            } 
            else if(salary>=600 && salary<700){
                count[4]+=1;
            } 
            else if(salary>=700 && salary<800){
                count[5]+=1;
            } 
            else if(salary>=800 && salary<900){
                count[6]+=1;
            } 
            else if(salary>=900 && salary<1000){
                count[7]+=1;
            } 
            else if(salary>=1000){
                count[8]+=1;
            } 
            
            
        }
    }

    printf("$200-299 %d \n$300-399 %d \n$400-499 %d \n$500-599 %d\n$600-699 %d\n$700-799 %d\n$800-899 %d\n$900-999 %d\n$1000 and over %d", count[0], count[1], count[2], count[3], count[4], count[5], count[6], count[7], count[8]);
        }

