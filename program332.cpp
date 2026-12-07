
#include<iostream>
using namespace std;

int main()
{
    int iCnt = 0;
    int Arr[5] = {0};

    cout<<"Enter the element's \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cin>>Arr[iCnt];
    }
 
    cout<<"Enlement of array; \n";
    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        cout<<Arr[iCnt]<<endl;
    }
}