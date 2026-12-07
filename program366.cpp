

#include<iostream>
// #include<stdlib.h>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    cout<<"Enter the number of element's want to Enter: \n";
    cin>>iSize;

    ptr = new int[iSize];

    cout<<"Enter the element: \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elemets are: \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt];
    }
    
    return EXIT_SUCCESS;
}