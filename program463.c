#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;   // this is auto internally "auto int iCnt = 0;"

    iCnt = 1;
    
    while(iCnt <= iNo)
    {
        printf("Jay Bharat..\n");
        iCnt++;
    }
}
int main()
{
    // int iValue = 0;
    // printf("Enter the value: \n");
    // scanf("%d", &iValue);

    Display(5);

    printf("End of Main");

    return EXIT_SUCCESS;
}