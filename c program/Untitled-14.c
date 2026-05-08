#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* link;
};
 void printlist(struct node* head){
    if(head==NULL)
    return;

else {
printf("%d\n",head->data);
return (printlist(head->link));}

}
int main(){
     struct node *head=NULL;
     head=malloc(sizeof(struct node));
     head->data=45;
     head->link=NULL;
      struct node* current=malloc(sizeof(struct node));
      current->data=98;
      current->link=NULL;
      head->link=current;
      struct node* p1=malloc(sizeof(struct node));
      p1->data=90;
      p1->link=NULL;
      current->link=p1;
      //printf("%d",p1->data);
      printf("linked list:\n");
      printlist(head);
      printf("\n");
}