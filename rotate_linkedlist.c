#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;

};
struct node*rotate(struct node*head,int pos){
    struct node* temp=head;
    int length=1;
if(head==NULL || pos==0 ||head->next==NULL){
        return head;
    }

    while(temp->next!=NULL){
        temp=temp->next;
        length++;
    }
    temp->next=head;
    pos=pos%length;
    int skip=length-pos;
    struct node*newtail=head;
    for(int i=1;i<skip;i++){
        newtail=newtail->next;
    }
    struct node*newhead=newtail->next;
    newtail->next=NULL;
    return newhead;
}
void printlist(struct node* head){
    struct node* temp=head;
    if(temp==NULL){
        printf("linked list is empty");
    return;
}
        while(temp!=NULL){
            printf("%d",temp->data);
            if(temp->next!=NULL){
                printf("->");}
                temp=temp->next;
            }
            printf("\n");
        }
    

int main(){
    struct node*head=NULL;
    head=malloc(sizeof(struct node));
    head->data=78;
    head->next=NULL;
    struct node* current=NULL;
    current=malloc(sizeof(struct node));
    current->data=34;
    current->next=NULL;
    head->next=current;
    current=malloc(sizeof(struct node));
    current->data=35;
    current->next=NULL;
    head->next->next=current;
    current=malloc(sizeof(struct node));
    current->data=25;
    current->next=NULL;
    head->next->next->next=current;
 printlist(head);
head=rotate(head,2);
printlist(head);

}