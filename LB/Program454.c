#include<stdio.h>
#include<stdlib.h>

void display() {
    int iCnt  = 0;

    iCnt = 1;

    if(iCnt <= 3) {
        printf("Marvellous...\n");
        iCnt++;
        display();
    }
}

int main() {
    display();

    return EXIT_SUCCESS;
}