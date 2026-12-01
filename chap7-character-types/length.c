// calculate length of string using getchar

#include <stdio.h>

int main(void)
{
    char ch;
    int len=0;

    printf("Enter a message: ");
    ch = getchar();

    while(ch!='\n') {
        len++;
        ch=getchar();
    }

    // while (getchar()!='\n') {
    //     len++; 
    // }
    printf("your message was %d letters long",len);
    return 0;
}
