#include<stdio.h>
int fact(int n){
    int x=1;
    for(int i=1;i<=n;i++){
     x=x*i;
    }
    return x;
}
int main(){
    int n;
    printf("enter any number:");
    scanf("%d",&n);
    printf("factorial:%d",fact(n));
}