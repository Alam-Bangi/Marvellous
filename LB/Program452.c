#include<stdio.h>
#include<stdlib.h>

// Iteration using for
void display(){
    int iCnt  = 0;
    for(iCnt = 1; iCnt <= 3; iCnt++) {
        printf("Marvellous...\n");
    }
}

int main() {
    display();

    return EXIT_SUCCESS;
}