#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int arr[], int iLength) {
    int iCountEven = 0, iCountOdd = 0, iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] % 2 == 0) {
            iCountEven++;
        } else {
            iCountOdd++;
        }
    }

    printf("Even numbers : %d, Odd numbers : %d\n", iCountEven,iCountOdd);

}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) {
        printf("Error\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++) {
        scanf("%d", &ptr[iCnt]);
    }

    EvenOddCount(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    11
    12
    13
    14
    15
    Even numbers : 2, Odd numbers : 3
*/