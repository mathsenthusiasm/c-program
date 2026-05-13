#include<stdio.h>
int main(){
    int n=9;
    int* p;
    p=&n;
    printf("%d\n",*p+1);
    printf("%d\n",n);
}