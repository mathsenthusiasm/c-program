#include<stdio.h>
int waterbottles(int n1,int n2){
    int total_drank=n1;
    int empty=n1;
    while(empty>=n2){
        int newfull=empty/n2;
        total_drank=total_drank+newfull;
        empty=newfull+(empty%n2);
    }
    return total_drank;
}
int main(){
    int n1=13;//numbottles
    int n2=3;//exchange water bottles
    printf("total drank water:");
    int result=waterbottles(n1,n2);
    printf("result:%d",result);
}