// String topic

#include<stdio.h>
#include<stdlib.h>
#include<string.h>


void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCnt = 0;

    iLength = strlen(str);

    str = str + (iLength - 1);          // instade using subscript operator we using here pointer(Arithmatic pointer)..

    while(iLength != 0)
    {
        printf("%s\n",str);             // instade of %c to %s will display each elememt till "\0" every time
        str--;
        iLength--;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    printf("Entered string is: %s\n", Arr);

    ReverseDisplay(Arr);
    
    return EXIT_SUCCESS;
}