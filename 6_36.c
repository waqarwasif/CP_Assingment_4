#include<stdio.h>
void stringreverse(char ch[],int len){
    if(len>=0){
        printf("%c",ch[len]);
        stringreverse(ch,len-1);
    }
    

}
int main(){
    char str[]="reverse";
    int i = 0,len=0;
    while(str[i]!='\0'){
        len++;
        i++;
    }
    stringreverse(str,len-1);
}