
#include<iostream>
using namespace std;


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
    return ((float)iSum / iLength);
    // return Average;

}


int main()
{
   int *ptr = NULL;
   int iSize = 0, iCnt = 0;
   int iRet = 0;
   float fRet = 0.0f;

   cout<<"Enter number of element's : \n";
   cin>>iSize;

   // step 1: allocate the memory
   ptr = new int[iSize];            // this is malloca same as C programming

   
   // Step 2: use the memory
   cout<<"Enter the element's \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }
 
    cout<<"Enlement of array; \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr, iSize); 
    cout<<"Summetion is: "<<iRet<<endl;

    fRet = Average(ptr, iSize);
    cout<<"Average is: "<<fRet<<endl;


   // Step 3: free the memory
   delete [] ptr;                  // free(ptr); in C language
   // delete [] ptr; this [] is very important to delete whole array
   return EXIT_SUCCESS;
   
}