#include<stdio.h>//stack implementation in array
#define size 10
int st[size];
int top=-1;
void push(int data){
    if(top==size-1)
    printf("overflow");
else{
    top++;
    st[top]=data;
    printf("push element:%d\n",st[top]);
}
}
void pop(){
    if(top==-1)
    printf("underflow");
else{
    printf("popped element=%d\n",st[top]);
    top--;
}
}
void display(){
    if(top==-1)
    printf("empty stack");
else{
    for(int i=top;i>=0;i--){
        printf("%d\n",st[i]);
    }
}
}
int main(){
    push(6);
    push(9);
    push(13);
    push(19);
    push(8);
    display();
    pop();
    display();

}
