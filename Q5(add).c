#include <stdio.h>
#include <stdlib.h>

typedef struct QNode {
    int data;
    struct QNode *next, *prev, *up, *down;
} QNode;

QNode* createNode(int val){
    QNode* p = (QNode*)malloc(sizeof(QNode));
    p->data = val; p->next = p->prev = p->up = p->down = NULL;
    return p;
}

QNode* construct(int **mat, int R, int C){
    QNode*** arr = (QNode***)malloc(sizeof(QNode**)*R);
    for(int i=0;i<R;i++){
        arr[i] = (QNode**)malloc(sizeof(QNode*)*C);
        for(int j=0;j<C;j++) arr[i][j] = createNode(mat[i][j]);
    }
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            if(j+1 < C) arr[i][j]->next = arr[i][j+1];
            if(j-1 >= 0) arr[i][j]->prev = arr[i][j-1];
            if(i+1 < R) arr[i][j]->down = arr[i+1][j];
            if(i-1 >= 0) arr[i][j]->up = arr[i-1][j];
        }
    }
    QNode* head = arr[0][0];
    for(int i=0;i<R;i++) free(arr[i]);
    free(arr);
    return head;
}

void printQuadList(QNode* head, int R, int C){
    QNode* row = head;
    for(int i=0;i<R;i++){
        QNode* t = row;
        for(int j=0;j<C;j++){
            printf("%d ", t->data);
            t = t->next;
        }
        printf("\n");
        row = row->down;
    }
}

int main(){
    int R = 3, C = 3;
    int **mat = (int**)malloc(sizeof(int*)*R);
    int vals[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    for(int i=0;i<R;i++){ mat[i] = (int*)malloc(sizeof(int)*C); for(int j=0;j<C;j++) mat[i][j]=vals[i][j]; }
    QNode* head = construct(mat, R, C);
    printQuadList(head, R, C);
    return 0;
}
