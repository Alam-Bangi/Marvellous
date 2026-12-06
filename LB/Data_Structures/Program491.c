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
    newn ->  next = NULL;

    if(*first == NULL) {
        *first = newn;
    } else {
        newn -> next = *first;
        *first = newn;
    }
}

void insertLast(PPNODE first, int iNo) {
    PNODE newn = NULL;
    newn = (PNODE) malloc(sizeof(NODE));

    newn -> data = iNo;
    newn ->  next =NULL;

    if(*first == NULL) {
        *first = newn;
    } else {

    }
}

void display(PNODE first) {
    while(first != NULL) {
        printf("%d\n", first -> data);
        first = first -> next;
    }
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
    11
    21
    51
    Number of nodes are : 0
    11
    21
    51
    Number of nodes are : 0
*/