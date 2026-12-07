// Factorial, Total number of stack frame loop will be (iValue + 1 + 1)
#include<stdio.h>
#include<stdlib.h>
long int Factorial(int iNo)
{
    static int iCnt = 1;   // this is auto internally "auto int iCnt = 0;"
    static long int iSum = 1;
    
    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return iSum;
}


int main()
{
    int iValue = 0;
    long int iRet = 0;

    printf("Enter the value: \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("Factorial is: %ld\n", iRet);
    
    printf("End of Main\n");

    return EXIT_SUCCESS;
}