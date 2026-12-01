#include<stdio.h>
int main()
{
    char ch ;

    printf("enter character");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z')
    {
    printf(" '%c' the letter is small\n", ch);
    }

    else
    {
        printf(" '%c' the letter is not small\n" , ch);
    }

    return 0 ;
}