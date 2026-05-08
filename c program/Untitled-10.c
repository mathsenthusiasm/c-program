#include<stdio.h>
int main(){
    int x=5;
    int ptr*=NULL;
    ptr=&x;
    printf("pointer=%d\n",*ptr);
}