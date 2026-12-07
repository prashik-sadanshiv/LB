#include<stdio.h>
#include<stdlib.h>

void Display()
{
    auto int iCnt = 0;      // bydault local variable is auto
    printf("Jay Bharat...%d\n", iCnt);
    iCnt++;
    Display();
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}