#include<stdio.h>
#include<stdlib.h>
#define size 10
int st[size];
int top=-1;
void push(int data){
    if(top==size-1){
        printf("overflow");}
        else{
            top++;
            st[top]=data;
            printf("pushed value=%d\n",st[top]);
        }
    }
void pop(){
    if(top==-1){
        printf("underflow");}
        else{
            printf("popped element=%d\n",st[top]);
            top--;
        }
    }
void display(){
    if(top==-1){
        printf("stack is empty");

    }
    else {
        for(int i=top;i>=0;i--){
            printf("%d\n",st[i]);
        }
    }
}
int main(){
push(2);
push(3);
push(4);
push(5);
display();
pop();
display();
    


}