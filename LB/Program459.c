#include<stdio.h>
#include<stdlib.h>

void display() {
    auto int iCnt  = 0;         // Issue due to auto storage class

    iCnt = 1;

    if(iCnt <= 3) {
        printf("Marvellous...%d\n", iCnt);
        iCnt++;
        display();
    }
}

int main() {
    display();

    return EXIT_SUCCESS;
}