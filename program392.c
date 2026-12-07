// reverse the array in using best approach of best complexity

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


void Reverse(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0, iTemp = 0;
    
    // Using for loop we are reversing the element's of array

    for(iStart = 0, iEnd = (iLength - 1); iStart < iEnd; iStart++, iEnd--)
    {
        iTemp = Arr[iStart];
        Arr[iStart] = Arr[iEnd];
        Arr[iEnd] = iTemp;
    }

    //By using while Loop we are reversing the element of array 

    // iStart = 0;
    // iEnd = iLength - 1;

    // while(iStart < iEnd)
    // {
    //     iTemp = Arr[iStart];
    //     Arr[iStart] = Arr[iEnd];
    //     Arr[iEnd] = iTemp;
    //     iStart++;
    //     iEnd--;
    // }
}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;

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

    Reverse(ptr, iSize);

    printf("Array after apdation: \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)     // this loop is shows that it's call by address 
    {
        printf("%d\n", ptr[iCnt]);
    }
    
    free(ptr);

    return EXIT_SUCCESS;
}