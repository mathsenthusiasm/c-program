#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*add_at_end(struct node*head,int val){
    struct node*ptr=NULL;
    struct node*temp=head;
    ptr=malloc(sizeof(struct node));
    ptr->data=val;
    ptr->next=NULL;
    if(temp==NULL)
    return ptr;
else{
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=ptr;
 return head;}
   }
 void printlist(struct node*head){
    while(head!=NULL){
        printf("%d",head->data);
        printf("->");
        head=head->next;
    }

}
int main(){
    struct node* head=NULL;
    head=malloc(sizeof(struct node));
    head->data=56;
    head->next=NULL;
    struct node* current=NULL;
    current=malloc(sizeof(struct node));
    current->data=18;
    current->next=NULL;
    head->next=current;
    current=malloc(sizeof(struct node));
    current->data=45;
    current->next=NULL;
    head->next->next=current;
    head=add_at_end(head,82);
    head=add_at_end(head,76);
    printlist(head);
}