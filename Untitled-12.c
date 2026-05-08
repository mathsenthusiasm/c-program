#include<stdio.h>
#include<stdlib.h>
#define size 10
int queue[size];
int front=-1,rear=-1;
void enqueue(int data){
    if(rear==size-1)
    printf("overflow\n");
else{
    front=0;
    rear++;
    queue[rear]=data;
    printf("pushed element=%d\n",queue[rear]);
}
}
void dequeue(){
    if((front==-1)||(front>rear))
    printf("underflow");
else{
    printf("dequeue the element=%d\n",queue[front]);
    front++;
}
}
void display(){
    if((front==-1)||(front>rear))
    printf("queue is empty");
else{
    for(int i=front;i<=rear;i++){
        printf("%d\n",queue[i]);
    }
}
}
int main(){
    enqueue(6);
    enqueue(9);
    enqueue(5);
    enqueue(7);
    enqueue(12);
    display();
    dequeue();
    display();
}