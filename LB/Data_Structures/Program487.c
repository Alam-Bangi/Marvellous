#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node {
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void insertFirst(PPNODE first, int iNo) {
//    logic
}

void insertLast(PPNODE first, int iNo) {
//    logic
}

void display(PNODE first) {
//    logic
}

int main() {
    PNODE head = NULL;

    insertFirst(&head, 51);
    insertFirst(&head, 21);
    insertFirst(&head, 11);

    display(head);

    insertLast(&head, 101);
    insertLast(&head, 111);
    insertLast(&head, 121);

    display(head);

    return EXIT_SUCCESS;
}

/*
    Number of nodes are : 0
    Number of nodes are : 0
*/