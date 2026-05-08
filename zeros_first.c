#include<stdio.h>
int main(){
    int arr[]={3,7,8,0,6,0,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i=0;
    int j=n-1;
    while(i<j){
        if(arr[i]==0){
            i++;
        }
        else if(arr[j]==0){
            int temp=arr[j];
            arr[j]=arr[i];
            arr[i]=temp;
            j--;
            i++;
        }
        else if(arr[j]!=0){
            j--;
        }
    
    }
    printf("zeros_first:");
    for(int k=0;k<n;k++){
        printf("%d ",arr[k]);
    }

}