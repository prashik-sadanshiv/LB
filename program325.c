


#include<stdio.h>
#include<stdlib.h>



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

    printf("Element's of the array are: \n");
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n", ptr[iCnt]);
    }

    // Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}