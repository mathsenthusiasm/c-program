#include<stdio.h>
#define size 10
int st[size];
int top=-1;
void push(int val){
    if(top==size-1){
        printf("overflow");
    }
   else{
    top++;
    st[top]=val;
    printf("push element:%d\n",st[top]);
   }

}
void pop(){
    if(top==-1){
        printf("underflow");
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
        printf("stack value:\n");
        for(int i=0;i<=top;i++){
            printf("stack element %d\n",st[i]);
        }
    }
}
int main(){
    push(5);
    push(9);
    push(13);
    push(17);
    push(19);
    display();
    pop();
    display();
}