#include<stdio.h>
#define size 9
int q[size];
int front=-1,rear=-1;
void enqueue(int val){
if(rear==size-1){
    printf("queue is overflow\n");
}
    else{
        if(front==-1){
            front=0;
        }
        rear++;
        q[rear]=val;
        printf("enqueued value:%d\n",q[rear]);
    
}
}
void dequeue(){
    if(front==-1 || front>rear){
        printf("queue is underflow\n");
    }
    else{
        printf("dequeued value:%d\n",q[front]);
        front++;
    }
}
void display(){
    if(front==-1 || front>rear){
        printf("queue is empty\n");
    }
    else{
        printf("queue elements:\n");
        for(int i=front;i<=rear;i++){
            printf("%d\n",q[i]);
        }
    }
}
int main(){
    enqueue(9);
    enqueue(11);
    enqueue(17);
    enqueue(23);
    display();
    dequeue();
    display();
}