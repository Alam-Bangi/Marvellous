#include<stdio.h>
#include<stdlib.h>

void display() {
    auto int iCnt = 0;

    printf("Marvellous... %d\n", iCnt);
    iCnt++;
    display();
}

int main() {
    display();

    return EXIT_SUCCESS;
}