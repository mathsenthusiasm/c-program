#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node link;
};
void printlist(struct node*head){
    if(head==NULL)
    return;
else {
   while(head!=NULL){
    printf("%d",head->data);
    if(head->link!=NULL){
    printf("->");}
    head=head->link;
   }
}
}
int main(){
    struct node head=NULL;
    head=malloc(sizeof(struct node));
    head->data=78;
    head->link=NULL;
    struct node current=NULL;
    current=malloc(sizeof(struct node));
    current->data=35;
    current->link=NULL;
    head->link=current;
    struct node current2=NULL;
    current2=malloc(sizeof(struct node));
    current2->data=24;
    current2->link=NULL;
    head->link->link=current2;
    printlist(head);
}