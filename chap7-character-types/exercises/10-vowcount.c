#include <ctype.h>
#include <stdio.h>

int main(void)
{
    int ch, count=0;
    printf("Enter the sentence: ");
    ch = getchar();
    while (ch!='\n' && ch!=EOF) {
        ch=tolower(ch);
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') {
            count++;
        }
        ch=getchar();
    }
    printf("%d vowels\n",count);
    return 0;
}
