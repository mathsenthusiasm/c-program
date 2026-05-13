#include<iostream>
using namespace std;
class a{
    public:
    int b;
    a(){
         b=8;
    }
    void show(){
        cout<<"b="<<b<<endl;
    }
};
int main(){
    a obj=a();
    obj.show();
}