#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void reverseDisplay(char *str) {
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    for(iCnt = iLength - 1; iCnt >= 0; iCnt--) {
        printf("%c\n", str[iCnt]);
    }
}

int main() {
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    reverseDisplay(arr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter string :
    country
    y
    r
    t
    n
    u
    o
    c
*/