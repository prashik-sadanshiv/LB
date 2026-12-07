


#include<stdio.h>
#include<stdlib.h>



int main()
{
    int *ptr = NULL;
    int iSize = 0;

    printf("Enter number of element's you want: \n");       // dynamically asking to number of element to creating dyanamically memory allocation 
    scanf("%d", &iSize);

    ptr = (int *)malloc(sizeof(int) * iSize);       

    return EXIT_SUCCESS;
}