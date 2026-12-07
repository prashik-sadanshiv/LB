


#include<stdio.h>
#include<stdlib.h>

int main()
{

    int Arr[4] = {0};
    int iCnt = 0;

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("Enter the element's of array: \n");
        scanf("%d", &Arr[iCnt]);
    }

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}