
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

    // Step 1: allocate the memory
    Number *number1 = new Number(5);        // Dynamically object creation
    Number *number2 = new Number(7);       // Dynamically object creation

    // Step 2: Use the memory

    // Step 3: Deallocate the memory
    delete number1;                         // free memory (the memory...)
    delete number2;

    return EXIT_SUCCESS;
}