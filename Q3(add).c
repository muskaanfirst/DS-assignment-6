
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { int data; struct Node* prev; struct Node* next; } Node;

Node* create(int x){ Node* p=(Node*)malloc(sizeof(Node)); p->data=x; p->prev=p->next=NULL; return p; }


Node* reverseK(Node* head, int k){
    if(!head) return NULL;
    Node* curr = head;
    Node* next = NULL;
    Node* prev = NULL;
    int count = 0;
    while(curr && count < k){
        next = curr->next;
        curr->next = prev;
        curr->prev = next;
        prev = curr;
        curr = next;
        count++;
    }
    if(next){
        head->next = reverseK(next, k);
        if(head->next) head->next->prev = head;
    }
    return prev;
}


Node* append(Node* tail, int x){
    Node* n = create(x);
    if(!tail) return n;
    tail->next = n; n->prev = tail; return n;
}

void printDLL(Node* head){
    while(head){ printf("%d ", head->data); head=head->next; } printf("\n");
}

int main(){
    
    int vals[] = {1,2,3,4,5,6}; int n=6;
    Node* head = NULL; Node* tail = NULL;
    for(int i=0;i<n;i++){
        if(!head) head = tail = create(vals[i]);
        else tail = append(tail, vals[i]);
    }
    int k = 2;
    head = reverseK(head, k);
    printDLL(head);
    return 0;
}
