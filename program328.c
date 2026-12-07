

// in the below program we have create int Summation function to display sum of element which is dyanamically memory allocated and display...


#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    
    return iSum;
}

float Average(int Arr[], int iLength)
{
    int iCnt = 0;
    int iSum = 0;
    float Average = 0.0f;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    Average = iSum / iLength;
    return Average;

}

int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    float Avg = 0.0f;
    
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

    iRet = Summation(ptr, iSize);       // calling the function which is outside the main... 
    printf("Summation is: %d\n", iRet);

    iRet = Average(ptr, iSize);
    printf("Avg is: %f\n", iRet);
    
    // Step 3: Frees the memory
    free(ptr);

    return EXIT_SUCCESS;
}