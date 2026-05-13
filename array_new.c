#include<stdio.h>
int main(){
    char arr[]={'q','p','d','p'};
    int n=sizeof(arr)/sizeof(arr[0]);
    printf("same character:\n");
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++)
        if(arr[i]==arr[j]){
            printf("%c\n",arr[j]);
        }
    }
}