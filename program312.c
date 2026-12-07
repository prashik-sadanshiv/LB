


#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr)
{
    printf("%d\n", ptr[0]);     // array nothing but pointer and pointer is nothing but array
    printf("%d\n", ptr[1]);
    printf("%d\n", ptr[2]);
    printf("%d\n", ptr[3]);
    printf("%d\n", ptr[4]);

}

int main()
{
    int Arr[5] = {11, 21, 51, 101, 111};      // static array 

    Display(Arr);      // Display(Base_address_of_Array);     // Calling the Disply function by passing base address of Array 

    return EXIT_SUCCESS;
}