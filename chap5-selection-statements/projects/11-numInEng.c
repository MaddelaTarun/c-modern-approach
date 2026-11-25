// enter a two digit num, and display in engl format

#include <stdio.h>

int main(void)
{
    int num;
    printf("Enter a two digit number: ");
    scanf("%d",&num);

    if (num>10&&num<20) {
        switch (num) {
            case 11:
                printf("Eleven");
                break;
            case 12:
                printf("Twelve");
                break;
            case 13:
                printf("Thirteen");
                break;
            case 14:
                printf("Fourteen");
                break;
            case 15:
                printf("Fifteen");
                break;
            case 16:
                printf("Sixteen");
                break;
            case 17:
                printf("Seventeen");
                break;
            case 18:
                printf("Eighteen");
                break;
            case 19:
                printf("Nineteen");
                break;
        }
        return 0;
    }

    int tens = num/10;
    int ones = num%10;

    if(tens>=10) {
        printf("ENTER A TWO DIGIT NUMBER!!!");
        return 0;
    }

    switch (tens) {
        case 1:
            printf("Ten ");
            break;
        case 2:
            printf("Twenty ");
            break;
        case 3:
            printf("Thirty ");
            break;
        case 4:
            printf("Forty ");
            break;
        case 5:
            printf("Fifty ");
            break;
        case 6:
            printf("Sixty ");
            break;
        case 7:
            printf("Seventy ");
            break;
        case 8:
            printf("Eighty ");
            break;
        case 9:
            printf("Ninety ");
            break;
    }

    switch (ones) {
        case 1:
            printf("One");
            break;
        case 2:
            printf("Two");
            break;
        case 3:
            printf("Three");
            break;
        case 4:
            printf("Four");
            break;
        case 5:
            printf("Five");
            break;
        case 6:
            printf("Six");
            break;
        case 7:
            printf("Seven");
            break;
        case 8:
            printf("Eight");
            break;
        case 9:
            printf("Nine");
            break;
    }

    return 0;
}
