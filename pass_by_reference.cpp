#include<iostream>
using namespace std;
void swap(int &p,int &q){
    int temp=p;
    p=q;
    q=temp;
}
int main(){
    int a,b;
    cout<<"enter any number a:";
    cin>>a;
    cout<<"enter any number b:";
    cin>>b;
    //before swapping
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
    swap(a,b);
    //after swapping
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
}