#include<stdio.h>
int main(){
    int fact=1,n;
    printf("enter factorial of number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        fact=fact*i;
    }
    printf("factorial of number n:%d",fact);
}