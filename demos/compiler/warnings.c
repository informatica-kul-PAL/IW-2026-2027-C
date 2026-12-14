#include <stdio.h>
#include <string.h>

int teken(int x)
{
    if (x > 0)
        return 1;
    if (x < 0)
        return -1;
}

int main(int argc, char *argv[])
{
    int n;
    int ongebruikt = 42;
    unsigned int len = strlen("hallo");

    if (argc = 2)
        printf("argc is %d\n", argc);

    for (int i = -1; i < len; i++)
        printf("i = %d\n", i);

    printf("teken(0) = %d\n", teken(0));
    printf("n = %d\n", n);
    return 0;
}
