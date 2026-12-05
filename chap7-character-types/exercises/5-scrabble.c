// enter a word, and it calculates the scrabble value given the face values

#include <ctype.h>
#include <stdio.h>

int main(void)
{
    int ch, val=0,sum=0;

    ch=getchar();
    while (ch!='\n' && ch!=EOF) {
        ch = toupper(ch);
        switch (ch) {
            case 'A': 
            case 'E': 
            case 'I': 
            case 'L': 
            case 'N': 
            case 'O': 
            case 'R': 
            case 'S': 
            case 'T': 
            case 'U': 
                val = 1;
                break;
            case 'D': 
            case 'G': 
                val = 2;
                break;
            case 'B': 
            case 'C': 
            case 'M': 
            case 'P': 
                val = 3;
                break;
            case 'F': 
            case 'H': 
            case 'V': 
            case 'W': 
            case 'Y': 
                val = 4;
                break;
            case 'K': 
                val = 5;
                break;
            case 'J': 
            case 'X': 
                val = 8;
                break;
            case 'Q': 
            case 'Z': 
                val = 10;
                break;
            default:
                val = 0;
                break;
        }
        sum=sum+val;
        ch=getchar();
    }
    printf("%d",sum);
    return 0;
}
