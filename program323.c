


#include<stdio.h>
#include<stdlib.h>



int main()
{

    int *ptr = NULL;
    int iSize = 0;

    printf("Enter number of element's you want: \n");       // dynamically asking number of element to creating dyanamically memory allocation 
    scanf("%d", &iSize);

    // Step 1: Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);       

    // Step 2: Use the memory


    // Step 3: free the memory
    free(ptr);

    return EXIT_SUCCESS;
}