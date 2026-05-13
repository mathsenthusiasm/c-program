#include<stdio.h>
void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
}
int main(){
    int a,b;
    printf("enter any number:");
    scanf("%d",&a);
    printf("enter any number:");
    scanf("%d",&b);
swap(&a,&b);
printf("a=%d,b=%d",a,b);
}