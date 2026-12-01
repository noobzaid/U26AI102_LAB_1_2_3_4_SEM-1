#include<stdio.h>
int main()
{
    char ch ;

    printf("enter character");
    scanf("%c", &ch);

    if(ch >= 'A' && ch <= 'Z')
    {
        printf(" '%c' the letter is capital\n ", ch );
    }

    else if (ch >= 'a' && ch <= 'z')
    {
    printf(" '%c' the letter is small\n", ch);
    }

    else
    {
        printf(" '%c' the letter is not alphabet\n" , ch);
    }

    return 0 ;
}