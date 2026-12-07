// Total number of stack frame loop will be (iValue + 1 + 1) = iValue+2
#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;   // this is auto internally "auto int iCnt = 0;"

    iCnt = 1;
    
    while(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
    }
}
int main()
{
    int iValue = 0;
    printf("Enter the value: \n");
    scanf("%d", &iValue);

    Display(iValue);

    printf("End of Main\n");

    return EXIT_SUCCESS;
}