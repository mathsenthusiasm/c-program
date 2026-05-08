#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
void print_list(struct node* head){
    if(head==NULL){return;}
    else{
        while(head!=NULL){
            printf("%d",head->data);
            if(head->next!=NULL){
                printf("->");}
                head=head->next;
            }
            printf("\n");
        }
    }
    struct node* add_beg(struct node*head,int val){
        struct node* ptr=malloc(sizeof(struct node));
        ptr->data=val;
        ptr->next=NULL;
        ptr->next=head;
        head=ptr;
        return head;
    }
    struct node * add_end(struct node* head,int val){
        struct node* ptr=head;
        struct node* temp=malloc(sizeof(struct node));
        temp->data=val;
        temp->next=NULL;
        while(ptr->next!=NULL){
           ptr=ptr->next;
        }
        ptr->next=temp;
        return head;
    }
int main(){
    struct node* head=NULL;
    head=malloc(sizeof(struct node));
    head->data=67;
    head->next=NULL;
    struct node* second=malloc(sizeof(struct node));
    second->data=54;
    second ->next=NULL;
    head->next=second;
    second=malloc(sizeof(struct node));
    second->data=23;
    second->next=NULL;
    head->next->next=second;
    print_list(head);
   head=add_beg(head,97);
   head=add_beg(head,11);
   print_list(head);
   head=add_end(head,90);
   head=add_end(head,39);
   print_list(head);
   return 0;
}
