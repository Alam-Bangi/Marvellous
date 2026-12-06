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
    printf("ELements of linkedlist are : \n");

    while(first != NULL) {
        printf("%d\n", first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int count(PNODE first) {
    int iCount = 0;

    while(first != NULL) {
        iCount++;
        first = first -> next;
    }
    return iCount;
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
/*
    insertLast(&head, 101);
    insertLast(&head, 111);
    insertLast(&head, 121);

    display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n" , iRet);
*/
    return EXIT_SUCCESS;
}

/*
    ELements of linkedlist are :
    11
    21
    51
    NULL
    Number of nodes are : 3
*/