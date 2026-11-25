#include <stdio.h>

int main(void)
{
    // --- 6.1
    // int i = 1;
    // while (i<=128) {
    //     printf("%d\n",i);
    //     i*=2;
    // }

    // --- 6.2
    // int i = 9384;
    // do {
    //     printf("%d\n",i);
    //     i/=10;
    // } while (i>0);

    // --- 6.3
    // 5
    // 4
    // 3
    // 2

    // --- 6.4
    printf("First Loop\n");
    for(int i=0;i<10;i++) {
        printf("%d\n",i);
    }

    printf("Second Loop\n");
    for(int i=0;i<10;++i) {
        printf("%d\n",i);
    }

    printf("Third Loop\n");
    for(int i=0;i++<10;) {
        printf("%d\n",i);
    }
    return 0;
}
