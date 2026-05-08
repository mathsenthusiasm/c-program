#include<iostream>
using namespace std;
class node{
    public:
    int data;
     node*link;
};
void printlist(node* head){
    if(head==NULL)
    return;
else{
    cout<<head->data<<endl;
    return printlist(head->link);
}
}
int main(){
    node* head=new node;
    head->data=45;
    head->link=NULL;
    node* current=new node;
    current->data=98;
    current->link=NULL;
    head->link=current;
    node* current2=new node;
    current2->data=76;
    current2->link=NULL;
    current->link=current2;
    cout<<"linked list:\n";
    //cout<<current->data;
    printlist(head);
}