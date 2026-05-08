#include<iostream>
using namespace std;
void swap(int &a,int &b){
    a=a+b;
    b=a-b;
    a=a-b;
}
int main(){
    int x,y;
    cout<<"enter any number:";
    cin>>x;
    cout<<"enter any number:";
    cin>>y;
    cout<<"before swapping:"<<"x="<<x<<",y="<<y<<endl;
    swap(x,y);
    cout<<"after swapping:"<<"x="<<x<<",y="<<y;

}