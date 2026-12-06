#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node {
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void insertFirst(PPNODE first, int iNo) {
    PNODE newn = NULL;
    newn = (PNODE) malloc(sizeof(NODE));

    newn -> data = iNo;
    newn ->  next =NULL;

    if(*first == NULL) {        // if linkedlist is empty
        *first = newn;
    } else {                    // if it contains atleast one node

    }
}

void insertLast(PPNODE first, int iNo) {
    PNODE newn = NULL;
    newn = (PNODE) malloc(sizeof(NODE));

    newn -> data = iNo;
    newn ->  next =NULL;

    if(*first == NULL) {        // if linkedlist is empty
        *first = newn;
    } else {                    // if it contains atleast one node

    }
}

void display(PNODE first) {
//    logic
}

int count(PNODE first) {
//    logic
    return 0;
}

int main() {
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head, 51);
    insertFirst(&head, 21);
    insertFirst(&head, 11);

    display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n" , iRet);

    insertLast(&head, 101);
    insertLast(&head, 111);
    insertLast(&head, 121);

    display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n" , iRet);

    return EXIT_SUCCESS;
}

/*
    Number of nodes are : 0
    Number of nodes are : 0
*/