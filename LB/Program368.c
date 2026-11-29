#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool SearchElement(int arr[], int iLength, int iNo) {
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] == iNo) {
            iCount++;
            break;              // Early exit
        }
    }
    if (iCount == 0) {
        return false;
    } else {
        return true;
    }
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = NULL;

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

    printf("Enter element to search : ");
    scanf("%d", &iValue);

    bRet = SearchElement(ptr, iSize, iValue);
    if(bRet == true) {
        printf("Element %d is present\n", iValue);
    } else {
        printf("Element %d is not present\n", iValue);
    }

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    12
    14
    16
    18
    20
    Enter element to search : 20
    Element 20 is present


    Enter number of elements: 5
    Enter elements :
    98
    90
    909
    987
    99
    Enter element whose frequency to count : 12
    Element 12 is not present
*/