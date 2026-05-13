#include<stdio.h>
int main(){
    int a,b;
    printf("enter any number:");
    scanf("%d",&a);
    printf("enter any number:");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a=%d,b=%d",a,b);
    
}