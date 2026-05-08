#include<stdio.h>
int subarrays(int arr[],int n,int k){
    int count=0;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=arr[j];
            if(sum==k)
                count++;  
        }
    }
    return count;
}
int main(){
    int arr[]={2,3,4,5,6};
    int k=5;
    int n=sizeof(arr)/sizeof(arr[0]);
    int result=subarrays(arr, n,k);
    printf("number of subarrays with sum=%d",result);

}