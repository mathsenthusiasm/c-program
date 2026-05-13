#include<stdio.h>
int min(int x,int y){
    if(x<y){
        return x;
    }
    else if(y<x){
        return y;
        
    }
    else if(y==x){
        return x;

    }
    else{
        return 0;
    }
}
int main(){
    int a;
    int n,m;
    printf("enter any number:");
    scanf("%d",&n);
    printf("enter any number:");
    scanf("%d",&m);
    int p=min(m,n);
    for(int i=1;i<=min(n,m);i++){
        if(min(n,m)%i){
            a=i;
        }
  }
    printf("value of hcf:%d",a);
}