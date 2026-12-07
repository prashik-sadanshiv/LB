// Total number of stack frame loop will be (iValue + 1 + 1) = iValue+2
#include<stdio.h>
#include<stdlib.h>


// Input: 4
// Output: 10 (1+2+3+4)
int Addition(int iNo)
{
    int iCnt = 0;   // this is auto internally "auto int iCnt = 0;"
    int iSum = 0;

    iCnt = 1;
    
    while(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the value: \n");
    scanf("%d", &iValue);

    iRet = Addition(iValue);
    printf("Addition is: %d\n", iRet);
    
    printf("End of Main\n");

    return EXIT_SUCCESS;
}