// this is the best programming practice but the time complexity will be not the best O(n)....

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


//It is the Bi-Directional Search 
// due to index is available in Array we can do Bi-Directional Search.. 
// it is not possible in link list due to indexing is not available in link list.
// It looks like Divide and concore but it is not.

// int SearchLargElement(int Arr[], int iLength, int iNo)
// {
//     int iStart = 0, iEnd = 0;
//     int LargElement = 0;

//     iStart = 0;
//     iEnd = iLength - 1;

//     while(iStart <= iEnd)
//     {
//         if((Arr[iStart] > LargElement) || (Arr[iEnd] > LargElement))
//         {
//             if(Arr[iStart] > Arr[iEnd])
//             {
//                 LargElement = Arr[iStart];
//             }
//             else
//             {
//                 LargElement = Arr[iEnd];
//             }
//         }
//         iStart++;
//         iEnd--;
//     }
//     return LargElement;
// }

// Time Complexity : 0(N/2) -> Worst case complexity 


int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0;

    iMin = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }
    return iMin;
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

    
    iRet = Minimum(ptr, iSize);
    printf("Largest Element is: %d\n", iRet);
    
    

    free(ptr);

    return EXIT_SUCCESS;
}