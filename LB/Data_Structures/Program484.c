#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node {
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

int main() {
    struct node *ptr = NULL;
    ptr = (struct node *) malloc(sizeof(struct node));

    return EXIT_SUCCESS;
}

/*
    No of nodes are : 3
*/