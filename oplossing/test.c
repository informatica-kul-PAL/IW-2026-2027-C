#include <stdio.h>

void main()
{
    short values[6] = {10, 20, 30, 40, 50, 60};
    short *p = values + 1;
    p += 2;
    short *q = &values[5];
    long n = q - p;

    printf("p = %p\n", p);
    printf("n = %ld\n", n);
}