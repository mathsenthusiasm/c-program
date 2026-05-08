#include<stdio.h>
int main(){
    char n;
    int a,b;
    printf("enter any operator:");//
    scanf("%c",&n);//operator
    printf("enter any number:");//
    scanf("%d%d",&a,&b);//
    switch(n){
        case '+':
        printf("sum of two a+b:%d\n",a+b);
        case '-':
        printf("values:%d\n",a-b);
        case '*':
        printf("values:%d\n",a*b);
        
   
    }
}