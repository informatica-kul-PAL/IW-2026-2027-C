#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <limits.h>

int overflowt(int x)
{
    int y = x + 1;
    return y < x;
}

int tabel[4] = {1, 2, 3, 4};

bool in_tabel(int v)
{
    for (int i = 0; i <= 4; i++)
        if (tabel[i] == v)
            return true;
    return false;
}

int tel_verdubbelingen(void)
{
    int stappen = 0;
    for (int i = 1; i > 0; i *= 2)
        stappen++;
    return stappen;
}

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("gebruik: %s overflow | tabel | lus\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "overflow") == 0)
        printf("INT_MAX + 1 overflowt? %s\n", overflowt(INT_MAX) ? "ja" : "nee");
    else if (strcmp(argv[1], "tabel") == 0)
        printf("42 in de tabel? %s\n", in_tabel(42) ? "ja" : "nee");
    else if (strcmp(argv[1], "lus") == 0)
        printf("%d verdubbelingen tot overflow\n", tel_verdubbelingen());
    else
        printf("onbekende optie: %s\n", argv[1]);
    return 0;
}
