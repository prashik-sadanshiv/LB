


#include<stdio.h>
#include<stdlib.h>

int main()
{

    float Arr[4] = {0.0f};
    int iCnt = 0;

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("Enter the element's of array: \n");
        scanf("%f", &Arr[iCnt]);
    }

    for(iCnt = 0; iCnt < 4; iCnt++)
    {
        printf("%f\n", Arr[iCnt]);
    }

    return EXIT_SUCCESS;
}