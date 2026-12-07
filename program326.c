// in the below program we have create void function to display the array element which is dyanamically memory allocated and display...


#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("The element's of the array are: \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("%d\n", Arr[iCnt]);
    }
}


int main()
{

    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

    printf("Enter number of element's you want: \n");       // dynamically asking number of element to creating dyanamically memory allocation 
    scanf("%d", &iSize);

    // Step 1: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);       

    // Step 2: Use the memory
    printf("Enter the element's: \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    Display(ptr, iSize);    
//  Display(call_by_address, call_by_value);
    // we are calling Display function by passing ptr base address(call by address) and iSize value (by call by value)...


    // Due to this Display function we don't need display inside the main.. so we can remove it.
    // printf("Element's of the array are: \n");
    
    // for(iCnt = 0; iCnt < iSize; iCnt++)
    // {
    //     printf("%d\n", ptr[iCnt]);
    // }

    // Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}