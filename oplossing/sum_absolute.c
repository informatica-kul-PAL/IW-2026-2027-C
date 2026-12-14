// sum_absolute.c - Vraag 1 (zelf te schrijven)
//
// =====================================================================
// Vraag 1 - Som van absolute waarde
// =====================================================================
//
// Schrijf een functie die de som berekent van 3 getallen hun absolute
// waarde.
//
// Maak de functie int sum_absolute aan in sum_absolute.c en declareer de
// functie in sum_absolute.h.
//
// Voorbeeld: sum_absolute(1, -2, 3) geeft 6.
//
// Testen: make vraag1
// Zolang sum_absolute.h de functie niet declareert, compileert vraag 1
// niet ("implicit declaration of function 'sum_absolute'").

// TODO

#include <stdlib.h>

int sum_absolute(int a, int b, int c)
{
    return abs(a) + abs(b) + abs(c);
}