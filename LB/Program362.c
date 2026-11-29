#include<stdio.h>
#include<stdlib.h>

int EvenCount(int arr[], int iLength) {
    int iCount = 0, iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] % 2 == 0) {
            iCount++;
        }
    }
    return iCount;
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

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

    iRet = EvenCount(ptr, iSize);
    printf("Even numbers in array are : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    10
    12
    11
    13
    14
    Even numbers in array are : 3
*/