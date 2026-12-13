#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node {
    int data;
    struct node *next;
    struct node *prev;
}NODE, *PNODE, **PPNODE;

void insertFirst(PPNODE first, int iNo) {
    PNODE newn = NULL;

    newn = (PNODE) malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL) {
        *first = newn;
    } else {
        newn -> next = *first;
        (*first) -> prev = newn;
        *first = newn;
    }
}

void insertLast(PPNODE first, int iNo) {
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE) malloc(sizeof(NODE));
    newn -> data = iNo;
    newn -> next = NULL;
    newn -> prev = NULL;

    if(*first == NULL) {
        *first = newn;
    } else {
        temp = *first;
        while(temp -> next != NULL) {
            temp = temp->next;
        }
        temp->next = newn;
        newn -> prev = temp;            // temp -> next -> prev = temp
    }
}

void deleteFirst(PPNODE first) {
    PNODE temp = NULL;

    if(*first == NULL) {
        return;
    } else if((*first) -> next == NULL) {
        free(*first);
        *first = NULL;
    } else {
        temp = *first;
        *first = (*first) -> next;
        (*first)-> prev = NULL;
        free(temp);
    }
}

void deleteLast(PPNODE first) {
    PNODE temp = NULL;

    if(*first == NULL) {
        return;
    } else if((*first) -> next == NULL) {
        free(*first);
        *first = NULL;
    } else {
        temp = *first;
        while(temp -> next -> next != NULL) {
            temp = temp->next;
        }
        free(temp -> next);
        temp -> next = NULL;
    }
}

void display(PNODE first) {
    printf("Elements of the Linked List are : \n");

    printf("NULL <=>");

    while(first != NULL) {
        printf("| %d | <=> ",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int count(PNODE first) {
    int iCount = 0;

    while(first != NULL) {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void insertAtPos(PPNODE first, int iNo, int iPos) {
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = count(*first);

    if((iPos < 1) || (iPos > iSize+1)) {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1) {
        insertFirst(first, iNo);
    } else if (iPos == iSize+1) {
        insertLast(first, iNo);
    } else {
        temp = *first;

        newn = (PNODE)malloc(sizeof(NODE));
        newn -> data = iNo;
        newn -> next = NULL;
        newn -> prev = NULL;

        for(i = 1; i < iPos-1; i++) {
            temp = temp -> next;
        }
        newn -> next = temp -> next;
        temp -> next = newn;
        newn -> prev = temp;
    }
}

void deleteAtPos(PPNODE first, int iPos) {
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iSize = count(*first);

    if((iPos < 1) || (iPos > iSize+1)) {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1) {
        deleteFirst(first);
    } else if (iPos == iSize+1) {
        deleteLast(first);
    } else {
        temp = *first;

        for(i = 1; i < iPos-1; i++) {
            temp = temp -> next;
        }
        target = temp -> next;
        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp;
        free(target);
    }
}

int main() {
    PNODE head = NULL;
    int iRet = 0;

    insertFirst(&head, 51);
    insertFirst(&head, 21);
    insertFirst(&head, 11);

    insertLast(&head, 101);
    insertLast(&head, 111);

    display(head);
    iRet = count(head);
    printf("Number of nodes are : %d\n", iRet);

    insertAtPos(&head, 105, 5);
    display(head);
    iRet = count(head);
    printf("Number of nodes are : %d\n", iRet);

    deleteAtPos(&head,3);
    display(head);
    iRet = count(head);
    printf("Number of nodes are : %d\n", iRet);

    return EXIT_SUCCESS;
}

/*
    Elements of the Linked List are :
    NULL <=>| 11 | <=> | 21 | <=> | 51 | <=> | 101 | <=> | 111 | <=> NULL
    Number of nodes are : 5
    Elements of the Linked List are :
    NULL <=>| 11 | <=> | 21 | <=> | 51 | <=> | 101 | <=> | 105 | <=> | 111 | <=> NULL
    Number of nodes are : 6
    Elements of the Linked List are :
    NULL <=>| 11 | <=> | 21 | <=> | 101 | <=> | 105 | <=> | 111 | <=> NULL
    Number of nodes are : 5
*/