#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node {
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void insertFirst(PPNODE first, int iNo) {

}

void insertLast(PPNODE first, int iNo) {

}

void deleteFirst(PPNODE first) {

}

void deleteLast(PPNODE first) {

}

void display(PNODE first) {

}

int count(PNODE first) {

}

void insertAtPos(PPNODE first, int iNo, int iPos) {

}

void deleteAtPos(PPNODE first, int iPos) {

}

int main() {
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head, 51);
    insertFirst(&head, 21);
    insertFirst(&head, 11);

    display(head);

    iRet = count(head);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}

/*

*/