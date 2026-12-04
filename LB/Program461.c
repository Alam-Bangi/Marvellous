#include<stdio.h>
#include<stdlib.h>

void display() {
    int iCnt  = 1;

    while(iCnt <= 4) {
        printf("*\n");
        iCnt++;
    }
}

int main() {
    display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}