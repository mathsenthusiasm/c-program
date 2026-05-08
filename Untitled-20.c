#include<stdio.h>
#define size 10
int st[size];
int top=-1;
void push(int data){
    if(top==size-1)
    printf("overflow");
else{
    top++;
    st[top]=data;
    printf("push element:%d",st[top]);
}
printf("\n");
}
void pop(){
    if(top==-1)
    printf("underflow");
else{
    printf("pop element:%d",st[top]);
    top--;
}
printf("\n");
}
void display(){
    if(top==-1)
    printf("stack is empty");
else{
    printf("stack element:\n");
    for(int i=top;i>=0;i--){
        printf("%d\n",st[i]);
    }

}
}

int main(){
    push(9);
    push(11);
    push(7);
    push(45);
    display();
    pop();
    display();

}