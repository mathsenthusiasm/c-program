#include<iostream>
using namespace std;
int swap(int &a,int &b){
    a=a+b;
    b=a-b;
    a=a-b;
    return a,b;
}
int main(){
    int x,y;
    cout<<"enter any number:";
    cin>>x;
    cout<<"enter any number:";
    cin>>y;
    cout<<"sum="<<swap(x,y);
}