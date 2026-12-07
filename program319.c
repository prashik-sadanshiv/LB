


#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)             // array is treated as pointer and pointer is treated as array *ptr == ptr[]
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        // printf("%d\n", *(Arr + iCnt));
        printf("%d\n", Arr[iCnt]);
    }
}

int main()
{
    int Brr[7] = {11, 21, 51, 101, 111, 121, 151};      // static array 

    Display(Brr, 7);      // Display(Base_address_of_Array, and length of array);     // Calling the Disply function by passing base address of Array 
                          // Display(Call_by_address, and call by value);
    return EXIT_SUCCESS;
}