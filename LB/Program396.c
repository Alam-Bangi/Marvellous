#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkPalindrome(int arr[], int iLength) {
    int iStart = 0, iEnd = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength-1;
    bFlag = true;

    while (iStart <= iEnd) {
        if(arr[iStart] != arr[iEnd]) {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;
}

int main() {
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iValue = 0;
    bool bRet = false;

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

    bRet = checkPalindrome(ptr,iSize);
    if(bRet == true) {
        printf("Array is palindrome\n");
    } else {
        printf("Array is not a palindrome\n");
    }

    free(ptr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter number of elements: 5
    Enter elements :
    1
    2
    3
    2
    1
    Array is palindrome

    Enter number of elements: 5
    Enter elements :
    1
    2
    3
    2
    2
    Array is not a palindrome
*/