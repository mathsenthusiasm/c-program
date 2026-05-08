#include<stdio.h>
int convert(int x,int y,int k){
    int step=0;
    while(y>x){
    if(k>1 && y%k==0){
        y=y/k;
}
    else{
        y=y-1;
}
step++;
    }
    if(y<x){
        step=step+x-y;
    }
    return step;
    
}
int main(){
    int x,y,k;
    printf("enter any number:");
    scanf("%d",&x);
    printf("enter number:");
    scanf("%d",&y);
    printf("enter number k:");
    scanf("%d",&k);
   int num=convert(x,y,k);
   printf("minimum step:%d",num);
return 0;
}