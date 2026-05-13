#include<stdio.h>
int main(){
    int n=8;
    int *p=n;
    *p=n+1;
    printf("%d",n);
}