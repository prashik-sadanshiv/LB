// calling the function by using same function is called Recurtion

#include<stdio.h>
#include<stdlib.h>

// Iteration using while

void Display()
{
    // Issue due to auto storage class
    auto int iCnt = 0;          // Issue due to auto storage class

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