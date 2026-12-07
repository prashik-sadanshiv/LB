// calling the function by using same function is called Recurtion

#include<stdio.h>
#include<stdlib.h>

// Iteration using while

void Display()
{
    int iCnt = 0;

    while(iCnt < 3)
    {
        printf("jay Ganesh\n");
        iCnt++;
    }
    
}
int main()
{
    
    Display();
    
    return EXIT_SUCCESS;
}