#include<stdio.h>//queue in array implementation;
#define size 7
int queue[size];
int front=-1,rear=-1;//rear to insert and front to pop
void enqueue(int data){
    if(rear==size-1)
    printf("queue is overflow");
else{
    front=0;
    rear++;
    queue[rear]=data;
    printf("push element:%d\n",queue[rear]);

}
}
void dequeue(){
    if((front==-1)||(front>rear))
    printf("queue is underflow");
else{
    printf("pop element in queue:%d\n",queue[front]);
    front++;
    
}
}
void display(){
    if((front==-1)||(front>rear))
    printf("queue is empty");
else{
    printf("queue element:\n");
    for(int i=front;i<=rear;i++){
        printf("%d\n",queue[i]);
    }
}

}
int main(){
    enqueue(6);
    enqueue(9);
    enqueue(12);
    enqueue(13);
    display();
    dequeue();
}