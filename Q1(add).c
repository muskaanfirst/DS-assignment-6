#include <stdio.h>
#include <stdlib.h>

typedef struct CNode { int data; struct CNode* next; } CNode;

CNode* build(int arr[], int n){
    if(n==0) return NULL;
    CNode* head = (CNode*)malloc(sizeof(CNode));
    head->data = arr[0];
    CNode* t = head;
    for(int i=1;i<n;i++){
        CNode* p = (CNode*)malloc(sizeof(CNode));
        p->data = arr[i];
        t->next = p;
        t = p;
    }
    t->next = head;
    return head;
}

void printCLL(CNode* h){
    if(!h) { printf("Empty\n"); return; }
    CNode* t = h;
    do { printf("%d ", t->data); t = t->next; } while(t != h);
    printf("\n");
}

void splitCLL(CNode* head, CNode** head1, CNode** head2){
    *head1 = *head2 = NULL;
    if(!head) return;
    CNode *slow = head, *fast = head;
    while(fast->next != head && fast->next->next != head){
        slow = slow->next;
        fast = fast->next->next;
    }
    *head1 = head;
    *head2 = slow->next;
    slow->next = *head1;
    CNode* t = *head2;
    while(t->next != head) t = t->next;
    t->next = *head2;
}

int main(){
    int arr[] = {10,4,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    CNode* head = build(arr,n);
    CNode *h1=NULL, *h2=NULL;
    splitCLL(head,&h1,&h2);
    printCLL(h1);
    printCLL(h2);
    return 0;
}
