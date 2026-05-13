#include<iostream>
using namespace std;
class c{
    private:
    int a,b;
    public:
    c(int x,int y){
        a=x;b=y;
    }
    void show(){
        cout<<"a:"<<a<<",b:"<<b<<endl;
    }
};
int main(){
    c obj=c(2,4);
    obj.show();
}