#include<stdio.h>
#include<stdlib.h>

void display() {
    printf("Marvellous...\n");
    display();
}

int main() {
    display();

    return EXIT_SUCCESS;
}