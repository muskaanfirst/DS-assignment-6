#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
    struct Node* random;
} Node;

Node* create(int x){ Node* p=(Node*)malloc(sizeof(Node)); p->data=x; p->prev=p->next=p->random=NULL; return p; }

Node* buildWithRandom(int vals[], int randIdx[], int n){
    if(n==0) return NULL;
    Node** arr = (Node**)malloc(sizeof(Node*)*n);
    for(int i=0;i<n;i++) arr[i] = create(vals[i]);
    for(int i=0;i<n;i++){
        if(i>0) { arr[i]->prev = arr[i-1]; arr[i-1]->next = arr[i]; }
    }
    for(int i=0;i<n;i++){
        if(randIdx[i] >= 0 && randIdx[i] < n) arr[i]->random = arr[randIdx[i]];
        else arr[i]->random = NULL;
    }
    Node* head = arr[0]; free(arr);
    return head;
}

void printWithRandom(Node* head){
    Node* t = head;
    while(t){
        printf("Node %d -> Random: %s\n", t->data, (t->random ? (char[]){0} : "NULL"));
        if(t->random) printf("Node %d -> Random: %d\n", t->data, t->random->data);
        t = t->next;
    }
}

int main(){
    int vals[] = {1,2,3,4};
    int randIdx[] = {2, -1, 0, 1};
    Node* head = buildWithRandom(vals, randIdx, 4);
    printWithRandom(head);
    return 0;
}
