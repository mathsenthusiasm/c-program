#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* link;
};
int printlist(struct node* head){
    if(head==NULL)
    return 0;
else
    printf("%d ",head->data);
    

return printlist(head->link); 
}

int main(){
    struct node* head=NULL;
    head=(struct node*)malloc(sizeof(struct node));
    head->data=45;
    head->link=NULL;
    //printf("%d",head->data);
    struct node* current1=malloc(sizeof(struct node));
    current1->data=98;
    current1->link=NULL;
    head->link=current1;
    struct node* current2=malloc(sizeof(struct node));
    current2->data=109;
    current2->link=NULL;
    current1->link=current2;
    printf("linked list:");
    printlist(head);
    printf("\n");
    return 0;
}