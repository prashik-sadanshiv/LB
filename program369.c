// array starting point of 

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

#define TRUE 1
#define FALSE 0

bool SearchElement(int Arr[], int iLength, int iNo)
{
    
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }

    // if(iCnt == iLength) or we can use second condition with check that iCnt number is reached at the end of the array element.
    if(iCnt < iLength)
    {
        return true;
    }
    else
    {
        return false;
    }
}


int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iValue = 0;
    bool iRet = false;

    printf("Enter the number of Elements : \n");
    scanf("%d", &iSize);
    
    
    // if someone want's to check the size of ram
    // ptr = (int*)malloc(iSize * sizeof(int)); // malloc is use for memory allocation in c language by the memory manager... 
    ptr = (int*)malloc(sizeof(int) * iSize); // malloc is use for memory allocation in c language ... 

    // Validation is nothing but cheching the condition... 
    if(NULL == ptr)     // issue will be resold by this way ... best way to programming...
    {
        printf("Error : Enable to locat the memory\n");
        return EXIT_FAILURE;        // code terminated abnormally...
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize ;iCnt++)         // it is array so we should not use <= in for loop
    {
        scanf("%d", &ptr[iCnt]);                // we are considing ptr pointer as array becoause array is nothing but the ptr as wisevarsa
    }

    printf("Enter the Number that you want to serch: \n");
    scanf("%d", &iValue);

    iRet = SearchElement(ptr, iSize, iValue);
    
    if(iRet == true)
    {
        printf("%d value is present in array \n", iValue);
    }
    else
    {
        printf("%d value is not present in array \n", iValue);
    }

    free(ptr);

    return EXIT_SUCCESS;
}