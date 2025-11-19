
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node* prev; struct Node* next;} Node;
typedef struct CNode{ int data; struct CNode* next;} CNode;


int parity(int x){
    int c=0;
    while(x){
        c += x & 1;
        x >>= 1;
    }
    return c;
}


Node* removeEvenParityDLL(Node* head){
    Node* cur = head;
    while(cur){
        Node* nxt = cur->next;
        if(parity(cur->data) % 2 == 0){
            if(cur->prev) cur->prev->next = cur->next;
            else head = cur->next;
            if(cur->next) cur->next->prev = cur->prev;
            free(cur);
        }
        cur = nxt;
    }
    return head;
}


CNode* removeEvenParityCLL(CNode* headC){
    if(!headC) return NULL;
    CNode* curr = headC; CNode* prev = NULL; int started = 0;
    CNode* t = headC;
    int cap = 16, cnt = 0;
    CNode** arr = (CNode**)malloc(sizeof(CNode*)*cap);
    do{
        if(cnt==cap){ cap*=2; arr=(CNode**)realloc(arr,sizeof(CNode*)*cap); }
        arr[cnt++] = t;
        t = t->next;
    } while(t != headC);

    CNode* newHead = NULL; CNode* tail = NULL;
    for(int i=0;i<cnt;i++){
        if(parity(arr[i]->data) % 2 == 1){
            CNode* n = (CNode*)malloc(sizeof(CNode));
            n->data = arr[i]->data; n->next = NULL;
            if(!newHead) newHead = tail = n;
            else { tail->next = n; tail = n; }
        }
    }
    if(tail) tail->next = newHead;
    free(arr);
    return newHead;
}

int main(){
    Node *a=(Node*)malloc(sizeof(Node)), *b=(Node*)malloc(sizeof(Node)), *c=(Node*)malloc(sizeof(Node)), *d=(Node*)malloc(sizeof(Node)), *e=(Node*)malloc(sizeof(Node));
    a->data=18; b->data=15; c->data=8; d->data=9; e->data=14;
    a->prev=NULL; a->next=b;
    b->prev=a; b->next=c;
    c->prev=b; c->next=d;
    d->prev=c; d->next=e;
    e->prev=d; e->next=NULL;
    Node* res = removeEvenParityDLL(a);
    printf("DLL after removing even-parity nodes: ");
    while(res){ printf("%d ", res->data); res=res->next; } printf("\n");

    int arr[] = {9,11,34,6,13,21}; int n = 6;
    CNode* head = NULL; CNode* tail = NULL;
    for(int i=0;i<n;i++){
        CNode* p=(CNode*)malloc(sizeof(CNode)); p->data=arr[i]; p->next=NULL;
        if(!head) head = tail = p;
        else { tail->next = p; tail = p; }
    }
    tail->next = head;
    CNode* out = removeEvenParityCLL(head);
    printf("CLL after removing even-parity nodes: ");
    if(!out) printf("Empty\n"); else { CNode* tt=out; do{ printf("%d ", tt->data); tt=tt->next;} while(tt!=out); printf("\n"); }
    return 0;
}
