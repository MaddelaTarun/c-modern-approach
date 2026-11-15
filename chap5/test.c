#include <stdio.h>

int main(void)
{
    int i=10,j=5,k=1;
    bool res;
    printf("%d",k>i<j);
    return 0;
}

/* bhav
 * a) 0, 3 5 5 (x)
 * b) 0, 7 8 9 (r)
 * c) 0, 8 9 9 (x)
 * d) 1, 2 2 2 (x)
 * ---------
 *  tar
 * a) 1, 3 5 5 (x)
 * b) 0, 7 8 9 (r)
 * c) 1, 8 9 9 (x)
 * d) 1, 2 2 2 (x)
 * */
