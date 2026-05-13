#include<iostream>
using namespace std;
void change(int &a,int &b){
    a=a+7;
    b=b+12;
}
int main(){
    int a,b;
    cout<<"enter any number:";
    cin>>a;
    cout<<"enter any number:";
    cin>>b;
    change(a,b);
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
}