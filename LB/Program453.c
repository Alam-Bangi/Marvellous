#include<stdio.h>
#include<stdlib.h>

// Iteration using while
void display(){
    int iCnt  = 0;

    iCnt = 1;

    while(iCnt <= 3) {
        printf("Marvellous...\n");
        iCnt++;
    }
}

int main() {
    display();

    return EXIT_SUCCESS;
}