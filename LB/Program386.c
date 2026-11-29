#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int DiffMaxMin(int arr[], int iLength) {
    int iCnt = 0, iMin = 0, iMax = 0, iDiff = 0;

    for(iCnt = 0, iMin = arr[0]; iCnt < iLength; iCnt++) {
        if(arr[iCnt] > iMax) {
            iMax = arr[iCnt];
        }
        if(arr[iCnt] < iMin) {
            iMin = arr[iCnt];
        }
    }
    iDiff = iMax - iMin;

    printf("Minimum number is : %d\n", iMin);
    printf("Maximum number is : %d\n", iMax);

    return iDiff;
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;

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

    iRet = DiffMaxMin(ptr,iSize);
    printf("Difference between numbers is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    10
    12
    49
    11
    9
    Minimum number is : 9
    Maximum number is : 49
    Difference between numbers is : 40
*/