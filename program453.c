// calling the function by using same function is called Recurtion

#include<stdio.h>
#include<stdlib.h>

// Iteration using for

void Display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 3; iCnt++)
    {
        printf("Jay Bharat...\n");
    }   
}
int main()
{
    
    Display();
    
    return EXIT_SUCCESS;
}