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
    int iValue = 0;

    printf("Enter value : ");
    scanf("%d", &iValue);

    display(iValue);

    printf("End of main\n");

    return EXIT_SUCCESS;
}