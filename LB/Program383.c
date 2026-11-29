#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int Maximum(int arr[], int iLength) {
    int iCnt = 0, iMax = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] > iMax) {
            iMax = arr[iCnt];
        }
    }
    return iMax;
}

int Minimum(int arr[], int iLength) {
    int iCnt = 0, iMin = 0;

    for(iCnt = 0, iMin = arr[0]; iCnt < iLength; iCnt++) {
        if(arr[iCnt] < iMin) {
            iMin = arr[iCnt];
        }
    }
    return iMin;
}

void MaxMin(int arr[], int iLength) {
    int iMin = 0, iMax = 0;

    iMin = Minimum(arr, iLength);
    iMax = Maximum(arr, iLength);

    printf("Minimum number is : %d\n", iMin);
    printf("Maximum number is : %d\n", iMax);
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;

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

    MaxMin(ptr,iSize);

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
    Minimum number is : 3
    Maximum number is : 8
*/