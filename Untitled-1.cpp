#include<iostream>//stack implementation
#include<stack>
using namespace std;

int main(){
    stack<int>st;
    stack<int>temp;
    st.push(10);//0
    st.push(14);//1
    st.push(19);//2
    st.push(21);//3
    st.push(22);//4
    while(st.size()>2){
       // cout<<st.top()<<endl;
        temp.push(st.top());
        st.pop();
    }
    st.push(12);
    st.push(13);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    while(st.size()>0){
        temp.push(st.top());
        st.pop();//inserting at index 2;
    }
    while(temp.size()>0){
    cout<<temp.top()<<endl;
st.push(temp.top());
temp.pop();}


    
}