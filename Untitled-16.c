#include<stdio.h>//queue implementation in array
#define size 10
int queue[size];
int front=-1,rear=-1;
void enqueue(int data){
    if(rear==size-1)
    printf("overflow");
else{
    front=0;
    rear++;
    queue[rear]=data;
    printf("push element:%d\n",queue[rear]);
}
}
void dequeue(){
    if((front==-1)||(front>rear))
    printf("underflow");
else{
    printf("pop element:%d\n",queue[front]);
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
    enqueue(8);
    enqueue(9);
    enqueue(12);
    enqueue(13);
    display();
    dequeue();
    display();

}
