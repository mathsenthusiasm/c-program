#include<stdio.h>
int main(){
    int n;
    printf("enter number of factorial=");
    scanf("%d",&n);
    int func();
    int a=func(n);
    printf("%d",a);
    return 0;}
int func(int x){
    int fact=1;
    for(int i=2;i<=x;i++)
    fact=fact*i;
return fact;}
