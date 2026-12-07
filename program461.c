#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 0;   // this is auto internally "auto int iCnt = 0;"

    iCnt = 1;
    
    while(iCnt <= 4)
    {
        printf("Jay Bharat..\n");
        iCnt++;
    }
}
int main()
{
    Display();

    printf("End of Main");

    return EXIT_SUCCESS;
}