// reverse the array in using best approach of best complexity

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// time complexity will be 0(N/2) due to Bi-Directional looping in array
bool CheckPallindrom(int Arr[], int iLength)
{

    // in this programm we are dealing with address to compare address values
    int *start = NULL, *end = NULL;
    bool bFlag = false;
    bFlag = true;
    // start = Arr;
    // end = &(Arr[iLength - 1]); // Or second way below
    // Second best way 
    start = Arr;
    end = Arr + iLength - 1;

    while(*start < *end)
    {
        if(*start != *end)
        {
            bFlag = false;
            break;
        }
        start++;
        end--;
    }
    return bFlag;

    // deleaing with 
    // int iStart = 0, iEnd = 0;
    // bool bFlag = true;

    // iStart = 0;
    // iEnd = iLength - 1;

    // while(iStart < iEnd)
    // {
    //     if(Arr[iStart] != Arr[iEnd])
    //     {
    //         bFlag = false;
    //         break;
    //     }
    //     iStart++;
    //     iEnd--;
        
        // iTemp = *start;
        // *start = *end;
        // *end = iTemp;

        // start++;
        // end--;
    // }
    // return bFlag;
}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    bool bRet = true;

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

    bRet = CheckPallindrom(ptr, iSize);
    if(bRet == true)
    {
        printf("It is a palindrom number...\n");
    }
    else
    {
        printf("It is not a palindrom number...\n");
    }
    
    
    free(ptr);

    return EXIT_SUCCESS;
}