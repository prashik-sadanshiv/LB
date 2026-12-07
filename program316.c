


#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])             // array is treated as pointer and pointer is treated as array *ptr == ptr[]
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }
}

int main()
{
    int Arr[3] = {11, 21, 51};      // static array 

    Display(Arr);      // Display(Base_address_of_Array);     // Calling the Disply function by passing base address of Array 

    return EXIT_SUCCESS;
}