

#include<stdio.h>
#include<stdlib.h>

int main()
{
    unsigned int No = 14;

    unsigned int Ans = 0;

    Ans = ~No;           // right shift operator (>>) value will get decresses and in left shift operator it's aposite

    // printf("%d\n", Ans);     // -15
    printf("%u\n", Ans);        // 4294967281

    return EXIT_SUCCESS;
}