// convert numerical grade into letter grade

#include <stdio.h>

int main(void)
{
    int marks, tens;
    
    printf("Enter the marks: ");
    scanf("%d",&marks);

    tens = marks/10;

    if (marks<0 || marks>100) {
        printf("Invalid marks");
        return 0;
    }
    
    switch (tens) {
        case 6:
            printf("D");
            break;
        case 7:
            printf("C");
            break;
        case 8:
            printf("B");
            break;
        case 9:
        case 10:
            printf("A");
            break;
        default:
            printf("F");
            break;

    }

    return 0;
}
