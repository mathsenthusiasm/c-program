#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec;
    vec.push_back(50);
    vec.push_back(40);
    vec.push_back(50);
    //vec.push_back(30);
    cout<<vec.size()<<endl;
    cout<<vec.capacity()<<endl;
}