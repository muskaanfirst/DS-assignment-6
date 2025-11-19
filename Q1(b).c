struct CNode {
    int data;
    struct CNode* next;
};

struct CNode* headC = NULL;

// (a) Insert at end
void insertCLL(int x) {
    struct CNode* n = (struct CNode*)malloc(sizeof(struct CNode));
    n->data = x;

    if (headC == NULL) {
        headC = n;
        n->next = n;
        return;
    }

    struct CNode* temp = headC;
    while (temp->next != headC)
        temp = temp->next;

    temp->next = n;
    n->next = headC;
}

// (b) Delete a node
void deleteCLL(int key) {
    if (headC == NULL) return;

    struct CNode *curr = headC, *prev = NULL;

    do {
        if (curr->data == key)
            break;
        prev = curr;
        curr = curr->next;
    } while (curr != headC);

    if (curr->data != key)
        return;

    if (curr == headC && curr->next == headC) {
        headC = NULL;
        free(curr);
        return;
    }

    if (curr == headC) {
        prev = headC;
        while (prev->next != headC)
            prev = prev->next;

        headC = headC->next;
        prev->next = headC;
        free(curr);
    } else {
        prev->next = curr->next;
        free(curr);
    }
}

// (c) Search a node
int searchCLL(int key) {
    if (headC == NULL) return 0;

    struct CNode* temp = headC;
    do {
        if (temp->data == key)
            return 1;
        temp = temp->next;
    } while (temp != headC);

    return 0;
}

void displayCLL() {
    if (headC == NULL) {
        printf("Empty\n");
        return;
    }

    struct CNode* t = headC;
    do {
        printf("%d ", t->data);
        t = t->next;
    } while (t != headC);

    printf("\n");
}
