#include <ctype.h>
#include <stdio.h>

int main(void)
{
    int h, m, ch;
    int is_pm = 0;

    printf("Enter a 12-hour time: ");
    if (scanf("%d:%d", &h, &m) != 2) {
        return 1;
    }

    ch = getchar();
    while (ch != '\n' && ch != EOF) {
        int upper = toupper(ch);
        if (upper == 'P') {
            is_pm = 1;
        } else if (upper == 'A') {
            is_pm = 0;
        }
        ch = getchar();
    }

    if (is_pm) {
        if (h != 12) {
            h += 12;
        }
    } else {
        if (h == 12) {
            h = 0;
        }
    }

    printf("Equivalent 24-hour time: %02d:%02d\n", h, m);
    return 0;
}
