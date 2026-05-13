#include<stdio.h>
int main(){
    int arr[]={0,8,9,3,7};
    printf("enter any number:\n");
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        if(arr[i]==i){
            printf("%d\n",i);
        }
        
    }

}