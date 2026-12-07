
#include<iostream>
using namespace std;

int main()
{
   int *ptr = NULL;
   int iSize = 0, iCnt = 0;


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


   // Step 3: free the memory
   delete [] ptr;                  // free(ptr); in C language
   // delete [] ptr; this [] is very important to delete whole array
   return EXIT_SUCCESS;
   
}