// String topic

#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    printf("Entered string is: %s\n", Arr);

    strrev(Arr);        // inbuilt function....

    printf("Reverse String is : %s\n", Arr);

    return EXIT_SUCCESS;
}