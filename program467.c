// Total number of stack frame loop will be (iValue + 1 + 1) = iValue+2
#include<stdio.h>
#include<stdlib.h>


// Input: 4!
// Output: 24 (1+2+3+4)
int Factorial(int iNo)
{
    int iCnt = 0;   // this is auto internally "auto int iCnt = 0;"
    int iSum = 1;

    iCnt = 1;

    while(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the value: \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("Factorial is: %d\n", iRet);
    
    printf("End of Main\n");

    return EXIT_SUCCESS;
}