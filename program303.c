#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4] = {0};       // adding 0 to avoid garbage value 
    int iCnt = 0;

    printf("Enter the element's of Array \n");

    scanf("%d", &Arr[0]);                       // if we required base address of Array then we don't need to use & operator 
    scanf("%d", &Arr[1]);
    scanf("%d", &Arr[2]);
    scanf("%d", &Arr[3]);

    printf("Element's of the array are\n");
    
    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}