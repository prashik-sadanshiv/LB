

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 0xAD56;
    int No2 = 0xFD77;

    int Ans = 0;

    // Ans = No1 & No2;           // right shift operator (>>) value will get decresses and in left shift operator it's aposite
    Ans = No1 | No2;           // right shift operator (>>) value will get decresses and in left shift operator it's aposite

    printf("%d\n", Ans);     // -15

    return EXIT_SUCCESS;
}