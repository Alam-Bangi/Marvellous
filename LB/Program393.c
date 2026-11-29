#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

void reverse(int arr[], int iLength) {
    int iTemp = 0;
    int *start = NULL, *end = NULL;

    start = arr;
    end = &arr[iLength-1];

    while (start <= end) {
        iTemp = *start;
        *start = *end;
        *end = iTemp;

        start++;
        end--;
    }
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(NULL == ptr) {
        printf("Error : Unable to locate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++) {
        scanf("%d", &ptr[iCnt]);
    }

    reverse(ptr,iSize);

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
    10
    20
    30
    40
    60
    Array after updation :
    60
    40
    30
    20
    10
*/