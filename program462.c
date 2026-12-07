
// total stack Frame will be (4 + 1 + 1) = 6
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
        Display();
    }
}
int main()
{
    Display();

    printf("End of Main.");
    
    return EXIT_SUCCESS;
}