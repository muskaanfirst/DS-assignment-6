
#include <stdio.h>
#include <stdlib.h>

typedef struct CNode { int data; struct CNode* next;} CNode;
CNode* headC = NULL;

CNode* create(int x){ CNode* p=(CNode*)malloc(sizeof(CNode)); p->data=x;p->next=NULL;return p; }
void insertCLL(int x){
    CNode* n=create(x);
    if(!headC){ headC=n; n->next=n; return; }
    CNode* t=headC; while(t->next!=headC)t=t->next;
    t->next=n; n->next=headC;
}


void displayRepeatHead(){
    if(!headC){ printf("Empty\n"); return; }
    CNode* t=headC;
    do { printf("%d ", t->data); t=t->next; } while(t!=headC);
   
    printf("%d\n", headC->data);
}

int main(){
    int arr[] = {20,100,40,80,60};
    for(int i=0;i<5;i++) insertCLL(arr[i]);
    displayRepeatHead(); 
    return 0;
}
