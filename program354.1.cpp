
#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;               // 8 byte memory will be allocated
        int iLength;            // 4 byte memory will be allocated

    public:
        Number(int iSize)
        {
            cout<<"Inside constructor...\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor...\n";
            delete [] this->Arr;
        }

        void Accept()           // setter
        {
            int iCnt = 0;
            cout<<"Enter the element's: \n";
            
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;
            cout<<"Element of the Array are: \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }

        int Summation()
        {
            int iCnt = 0, iSum = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return iSum;
            // cout<<"Summetion is: "<<iSum<<endl;
        }

        float Avarage()
        {
            int iCnt = 0, iSum = 0;
            float fRet = 0.0f;
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            // fRet = ((float)iSum / (float)iLength);
            return ((float)iSum / (float)iLength);
        }
};
int main()
{
    int iSize = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter Number of element's: \n";
    cin>>iSize;
    
    // Step 1: allocate the memory
    Number *number1 = new Number(iSize);        // Dynamically object creation


    // ISSUE DUE TO PUBLIC (Segmentation fault).....
    // number1->Arr = NULL;

    // Step 2: Use the memory
    number1->Accept();                      // Indirecte 
    number1->Display();

    iRet = number1->Summation();
    cout<<"Summetion is: "<<iRet<<endl;

    fRet = number1->Avarage();
    cout<<"Average is: "<<fRet<<endl;

    // Step 3: Deallocate the memory
    delete number1;                         // making memory free   (Now number1 is called as dangling pointer)

    return EXIT_SUCCESS;
}