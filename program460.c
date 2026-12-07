// calling the function by using same function is called Recurtion
// NOTE:- static variable initialize only once and store outsite. 
#include<stdio.h>
#include<stdlib.h>

// Iteration using while

void Display()
{
    // Issue resolved due to static storage class
    static int iCnt = 1;          // Issue resolve due to static storage class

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
 
    printf("End of main");
    
    return EXIT_SUCCESS;
}