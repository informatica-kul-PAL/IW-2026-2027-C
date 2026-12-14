// tests/test_vraag1.c - testen voor vraag 1, niet aanpassen

#include "test.h"
#include "sum_absolute.h"

static void test_vraag1(void)
{
    printf("\nVraag 1 - sum_absolute\n");
    check_int("sum_absolute(1, -2, 3)", 6, sum_absolute(1, -2, 3));
    check_int("sum_absolute(-1, -1, -1)", 3, sum_absolute(-1, -1, -1));
    check_int("sum_absolute(0, -5, 0)", 5, sum_absolute(0, -5, 0));
    check_int("sum_absolute(100, 200, 300)", 600, sum_absolute(100, 200, 300));
    check_int("sum_absolute(-1000, 1, -7)", 1008, sum_absolute(-1000, 1, -7));
}

int main(void)
{
    test_vraag1();
    return einde();
}
