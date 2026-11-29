#include<stdio.h>
#include<stdlib.h>

int main() {
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    printf("Entered string is : %s\n", arr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter string :
    yt - codewithbaba
    Entered string is : yt - codewithbaba
*/