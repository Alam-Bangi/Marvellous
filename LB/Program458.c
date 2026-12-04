#include<stdio.h>
#include<stdlib.h>

void display() {
    static int iCnt = 0;                    // Using static, only one thread can access it at once

    printf("Marvellous... %d\n", iCnt);
    iCnt++;
    display();
}

int main() {
    display();

    return EXIT_SUCCESS;
}