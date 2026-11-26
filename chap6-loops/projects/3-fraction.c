// enter a fraction, reduces the fraction to lowest terms

#include <stdio.h>

int main(void)
{
    int num,den,rem;
    printf("Enter the fraction (numerator/denominator): ");
    scanf("%d/%d",&num,&den); // num = 12, den = 28
    int n1 = num, n2 = den; // n1 = 12, n2 = 28

    while (den!=0) { // 28!=0
        rem = num%den; // 12%28 => rem = 12
        num = den;  // num = 28
        den = rem;  // den = 12
    }
    printf("The fraction in lowest terms: %d/%d",(n1/num),(n2/num));
    return 0;
}
