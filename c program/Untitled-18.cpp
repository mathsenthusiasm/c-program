#include<iostream>
using namespace std;
void swap(int* x,int* y)
{ *x=*x+*y;
    *y=*x-*y;
    *x=*x-*y;
}
int main(){
    int a,b;
    cout<<"enter any number:";
    cin>>a;
    cout<<"enter any number:";
    cin>>b;
    swap(&a,&b);
    cout<<"after swapping a="<<a<<",b="<<b;
   // a=a+b;
   // b=a-b;
   // a=a-b;
    //cout<<"a="<<a<<",b="<<b;
}