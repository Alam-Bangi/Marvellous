#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Maximum(int arr[], int iLength) {
    int iCnt = 0, iMax = 0;

    iMax = arr[0];      // Industrial change
    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] > iMax) {
            iMax = arr[iCnt];
        }
    }
    return iMax;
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

    iRet = Maximum(ptr, iSize);
    printf("Maximum number is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    8
    3
    7
    5
    3
    Maximum number is : 8
*/
