
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node* next; } Node;


int isCircular(Node* head){
    if(!head) return 0;
    Node* t = head->next;
    while(t && t != head) t = t->next;
    return t == head;
}

int main(){
    
    Node *a=(Node*)malloc(sizeof(Node)), *b=(Node*)malloc(sizeof(Node)), *c=(Node*)malloc(sizeof(Node));
    a->data=1; b->data=2; c->data=3;
    a->next=b; b->next=c; c->next=NULL;
    printf("Linear isCircular: %d\n", isCircular(a));

    
    Node *p=(Node*)malloc(sizeof(Node)), *q=(Node*)malloc(sizeof(Node)), *r=(Node*)malloc(sizeof(Node));
    p->data=2; q->data=4; r->data=6;
    p->next=q; q->next=r; r->next=p;
    printf("Circular isCircular: %d\n", isCircular(p));

    return 0;
}
