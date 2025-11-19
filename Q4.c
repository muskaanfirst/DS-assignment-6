
#include <stdio.h>
#include <stdlib.h>

typedef struct Node { char data; struct Node* prev; struct Node* next; } Node;

int isPalindrome(Node* head){
    if(!head) return 1;
    Node *left = head, *right = head;
    while(right->next) right = right->next;
    while(left != right && right->next != left){
        if(left->data != right->data) return 0;
        left = left->next;
        right = right->prev;
    }
    return 1;
}


Node* buildFromString(const char* s){
    Node* head = NULL;
    Node* tail = NULL;
    for(int i=0; s[i]; i++){
        Node* n=(Node*)malloc(sizeof(Node)); n->data=s[i]; n->prev=n->next=NULL;
        if(!head) head = tail = n;
        else { tail->next = n; n->prev = tail; tail = n; }
    }
    return head;
}

int main(){
    Node* h = buildFromString("radar"); 
    printf(isPalindrome(h) ? "True\n" : "False\n"); 
    return 0;
}
