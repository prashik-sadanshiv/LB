// calling the function by using same function is called Recurtion

#include<stdio.h>
#include<stdlib.h>

// Iteration using while

void Display()
{
    int iCnt = 0;

    iCnt = 1;

    if(iCnt <= 3)
    {
        printf("jay Ganesh\n");
        iCnt++;
        Display();
    }
    
}

int main()
{
    
    Display();
    
    return EXIT_SUCCESS;
}