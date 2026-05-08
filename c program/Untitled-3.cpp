#include<iostream>//reverseing queue implementation;
#include<stack>
#include<queue>
using namespace std;
stack<int>st;
queue<int>q;
int main(){
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    while(q.size()>0){
        st.push(q.front());
        q.pop();
    }
    while(st.size()>0){
        cout<<st.top()<<endl;
        q.push(st.top());
        st.pop();
    }
}