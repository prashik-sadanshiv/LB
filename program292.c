

#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 14;                   // 1    1   1   0
    int No2 = 11;                   // 1    0   1   1            using AND operator &
                                // ------------------------------
                                 //    1    0   1   0

    int Ans = 0;

    Ans = No1 & No2;

    printf("%d\n", Ans);

    return EXIT_SUCCESS;
}