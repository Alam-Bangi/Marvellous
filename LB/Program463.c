#include<stdio.h>
#include<stdlib.h>

void display(int iNo) {
    int iCnt  = 1;

    while(iCnt <= iNo) {
        printf("*\n");
        iCnt++;
    }
}

int main() {
    display(5);

    printf("End of main\n");

    return EXIT_SUCCESS;
}