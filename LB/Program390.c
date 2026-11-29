#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void update(int arr[], int iLength) {
    int iCnt = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] % 2 == 0) {
            arr[iCnt] = 0;
        } else {
            arr[iCnt] = 1;
        }
    }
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

    update(ptr,iSize);

    printf("Array after updation : \n");

    for (iCnt = 0; iCnt < iSize; iCnt++) {
        printf("%d\n", ptr[iCnt]);
    }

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
    Array after updation :
    1
    0
    1
    0
    1
*/