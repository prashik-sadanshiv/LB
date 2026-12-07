#include<stdio.h>
#include<stdlib.h>

void Display()
{
    printf("Jay Bharat...\n");
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}