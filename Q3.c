
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node* prev; struct Node* next; } Node;
typedef struct CNode{ int data; struct CNode* next;} CNode;


int sizeDLL(Node* head){
    int c=0; while(head){ c++; head=head->next; } return c;
}


int sizeCLL(CNode* headC){
    if(!headC) return 0;
    int c=0; CNode* t=headC;
    do{ c++; t=t->next;} while(t!=headC);
    return c;
}


int main(){
    
    Node *a=(Node*)malloc(sizeof(Node)), *b=(Node*)malloc(sizeof(Node)), *c=(Node*)malloc(sizeof(Node));
    a->data=1; b->data=2; c->data=3;
    a->prev=NULL; a->next=b;
    b->prev=a; b->next=c;
    c->prev=b; c->next=NULL;
    printf("DLL size: %d\n", sizeDLL(a));

    
    CNode *x=(CNode*)malloc(sizeof(CNode)), *y=(CNode*)malloc(sizeof(CNode)), *z=(CNode*)malloc(sizeof(CNode));
    x->data=10; y->data=20; z->data=30;
    x->next=y; y->next=z; z->next=x;
    printf("CLL size: %d\n", sizeCLL(x));

    return 0;
}
