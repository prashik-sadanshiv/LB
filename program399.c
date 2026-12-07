// String topic

#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    while(*str != '\0')         // \0 is the delimeter only in the char string
    {
        printf("%c\n",*str);
        str++;
    }
}

int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    printf("Entered string is: %s\n", Arr);

    Display(Arr);
    
    return EXIT_SUCCESS;
}