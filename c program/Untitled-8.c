#include<stdio.h>
#include<stdlib.h>
#define size 10
int st[size];
int top=-1;
int data;
void push(int data){
    if(top==size-1){
        printf("stack is overflow");
    }
    else{
        top++;
        st[top]=data;
        printf("push the element in stack:%d\n",st[top]);
    }
}
void pop(){
    if(top==-1){
        printf("stack is underflow");
    }
    else{
        printf("popped the element:%d\n",st[top]);
        top--;

    }
}
 void display(){
    if(top==-1)
    printf("stack is empty");
else{
    for(int i=top;i>=0;i--){
        printf("%d\n",st[i]);
    }
}
    
}

int main(){
push(5);
push(6);
push(9);
display();
pop();
display();
    
}