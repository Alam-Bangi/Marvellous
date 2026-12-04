#include<stdio.h>
#include<stdlib.h>

void display(int iNo)
{
    static int iCnt  = 1;

    if(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
        display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter value : ");
    scanf("%d", &iValue);

    display(iValue);

    printf("End of main\n");

    return EXIT_SUCCESS;
}