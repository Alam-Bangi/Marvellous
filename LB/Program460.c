#include<stdio.h>
#include<stdlib.h>

void display()
{
    static int iCnt  = 1;         // Issue resolved due to static storage class

    if(iCnt <= 3)
    {
        printf("Marvellous...\n");
        iCnt++;
        display();
    }
}

int main()
{
    display();

    printf("End of main...\n");

    return EXIT_SUCCESS;
}