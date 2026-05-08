#include<stdio.h>
#include<stdlib.h>
struct listnode{
    int data;
    struct listnode* next;
};
struct listnode* newnode(int val){
    struct listnode* node=malloc(sizeof(struct listnode));
    node->data=val;
    node->next=NULL;
    return node;
};
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode dummy;
    struct ListNode* current = &dummy;
    dummy.next = NULL;

    int carry = 0;

    while (l1 || l2 || carry) {
        int val1 = (l1 != NULL) ? l1->val : 0;
        int val2 = (l2 != NULL) ? l2->val : 0;

        int sum = data + data + carry;
        carry = sum / 10;

        current->next = createNode(sum % 10);
        current = current->next;

        if (l1) l1 = l1->next;
        if (l2) l2 = l2->next;
    }

    return dummy.next;
}

void printlist(struct list node* head){
    while(head!=NULL)
    printf("%d",head->data);
head=head->link;
};

int main(){
    struct listnode* l1=newnode(2);
    l1->next=newnode(4);
    l1->next->next=newnode(3);

    struct listnode* l2=newnode(5);
    l2->next=newnode(6);
    l2->next->next=newnode(4);
    printf("first number:");
    printlist(l1);
    printf("second number:");
    printlist(l2);
    struct listnode* result=addnumbers(l1,l2);
    printf("sum=");
    printlist(result);
    result 0;

}