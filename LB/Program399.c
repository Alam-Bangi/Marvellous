#include<stdio.h>
#include<stdlib.h>

void display(char *str) {
    while(*str != '\0') {
        printf("%c\n", *str);
        str++;
    }
}

int main() {
    char arr[50] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", arr);

    display(arr);

    return EXIT_SUCCESS;
}

/*
    alam@LAPTOP-V9FN0GP1:~/Github/Marvellous/LB$ ./a.out
    Enter string :
    India is my country
    I
    n
    d
    i
    a

    i
    s

    m
    y

    c
    o
    u
    n
    t
    r
    y
*/