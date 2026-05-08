#include<stdio.h>
#define size 10
int top=-1;
int st[size];
void push(int val){
    if(top==size-1){
        printf("stack is overflow");}
        else{
            top++;
            st[top]=val;
            printf("push element in stack:%d\n",st[top]);
        
    }
}
void pop(){
    if(top==-1){
        printf("stack is underflow");
    }
    else{
        printf("pop element:%d\n",st[top]);
        top--;
    }

}
void display(){
    if(top==-1){
        printf("stack is empty");
    }
    else{
        printf("stack element:\n");
        for(int i=top;i>=0;i--){
            printf("%d\n",st[i]);
        }
    }
}
int main(){
    push(9);
    push(10);
    push(14);
    push(19);
    display();
    pop();
    display();
}