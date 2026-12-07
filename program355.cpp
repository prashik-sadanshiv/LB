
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
    Number nobj1(5);
    Number nobj2(7);

    nobj1.Accept();
    cout<<"Addition is: "<<nobj1.Summation()<<endl;

    nobj2.Accept();
    cout<<"Average is: "<<nobj2.Avarage()<<endl;


    return EXIT_SUCCESS;
}