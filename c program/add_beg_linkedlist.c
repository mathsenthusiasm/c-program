#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
 void printlist(struct node* head){
    if(head==NULL)
    printf("linked list is empty");
     
else{
    while(head!=NULL){
        printf("%d ",head->data);
        printf("->");
        head=head->next;
    }
    
}
 }
 struct node* add_beg(struct node* head,int val){
    struct node* ptr=malloc(sizeof(struct node));
    ptr->data=val;
    ptr->next=NULL;
    ptr->next=head;
    head=ptr;
    return head;
 }
int main(){
    struct node* head=NULL;
    head=malloc(sizeof(struct node));
    head->data=89;
    head->next=NULL;
    struct node* current=NULL;
    current=malloc(sizeof(struct node));
    current->data=65;
    current->next=NULL;
    head->next=current;
    current=malloc(sizeof(struct node));
    current->data=67;
    current->next=NULL;
    head->next->next=current;
    head=add_beg(head,55);
    head=add_beg(head,65);
    printlist(head);

}