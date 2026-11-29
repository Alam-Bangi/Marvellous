#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int arr[], int iLength, int iNo) {
    int iCount = 0, iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++) {
        if(arr[iCnt] == iNo) {
            iCount++;
        }
    }
    return iCount;
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;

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

    printf("Enter element whose frequency to count : ");
    scanf("%d", &iValue);

    iRet = CountFrequency(ptr, iSize, iValue);
    printf("Frequency of 11 is : %d\n", iRet);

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
    14
    Enter element whose frequency to count : 14
    Frequency of 11 is : 2
*/