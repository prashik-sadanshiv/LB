// Total number of stack frame loop will be (iValue + 1 + 1)
#include<stdio.h>
#include<stdlib.h>
int Addition(int iNo)
{
    static int iCnt = 1;   // this is auto internally "auto int iCnt = 0;"
    static int iSum = 0;
    
    if(iCnt <= iNo)
    {
        iSum = iSum + iCnt;
        iCnt++;
        Addition(iNo);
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