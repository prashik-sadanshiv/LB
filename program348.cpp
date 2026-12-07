
#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;               // 8 byte memory will be allocated
        int iLength;            // 4 byte memory will be allocated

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
};
int main()
{
    Number number1(5);       // creation of object in C++
    Number number2(7);

    return EXIT_SUCCESS;
}