


#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])             // array is treated as pointer and pointer is treated as array *ptr == ptr[]
{

    printf("%d\n", *ptr);   // 11

    ptr++;                  // here we will understand that array is treted as pointer and pointer treated as Array
    printf("%d\n", *ptr);   // 21

    ptr++;
    printf("%d\n", *ptr);   // 51

    ptr++;
    printf("%d\n", *ptr);   //101
}

int main()
{
    int Arr[5] = {11, 21, 51, 101, 111};      // static array 

    Display(Arr);      // Display(Base_address_of_Array);     // Calling the Disply function by passing base address of Array 

    return EXIT_SUCCESS;
}