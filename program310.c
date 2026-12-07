


#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr)
{
    printf("%d\n", *ptr);       // we will gate the first element from the Arr[5] = {11, 21, 51, 101, 111}
}

int main()
{
    int Arr[5] = {11, 21, 51, 101, 111};      // static array 

    Display(Arr);      // Display(Base_address_of_Array);     // Calling the Disply function by passing base address of Array 

    return EXIT_SUCCESS;
}