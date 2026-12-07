


#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr)
{
    printf("%d\n", ptr);
}

int main()
{
    int Arr[5] = {10, 20, 30, 40, 50};      // static array 

    printf("%d\n", Arr);

    Display(Arr);           // Calling the Disply function by passing base address of Array 

    return EXIT_SUCCESS;
}