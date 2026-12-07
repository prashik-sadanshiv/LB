

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No = 14;

    int Ans = 0;

    Ans = ~No;           // right shift operator (>>) value will get decresses and in left shift operator it's aposite

    // printf("%d\n", Ans);     // -15
    printf("%u\n", Ans);        // 4294967281
    printf("%d\n", Ans);       

    return EXIT_SUCCESS;
}