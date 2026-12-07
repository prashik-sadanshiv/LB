// Total number of stack frame loop will be (iValue + 1 + 1) = iValue+2
#include<stdio.h>
#include<stdlib.h>
void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\n");
        iCnt++;
        Display(iNo);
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