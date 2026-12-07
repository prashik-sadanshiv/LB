// reverse the array in using best approach of best complexity

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckPallindrom(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0;
    bool bFlag = false;
    // Using for loop we are reversing the element's of array

    iStart = 0;
    iEnd = iLength - 1;
    bFlag = true;

    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;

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
    bool bRet = false;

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

    // if(CheckPallindrom(ptr, iSize) == true) 
                // OR            
    // if(CheckPallindrom(ptr, iSize))  
                // OR 
    bRet = CheckPallindrom(ptr, iSize);
    if(bRet == true)                    // meaning same as above line of code..
    {
        printf("It is pallindrome Array: \n");
    }
    else
    {
        printf("It is not pallindrome Array: \n");
    }

    // free the memory
    free(ptr);

    return EXIT_SUCCESS;
}