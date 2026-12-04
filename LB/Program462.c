#include<stdio.h>
#include<stdlib.h>

void display() {
    static int iCnt  = 1;

    if(iCnt <= 4) {
        printf("*\n");
        iCnt++;
        display();
    }
}

int main() {
    display();

    printf("End of main\n");

    return EXIT_SUCCESS;
}