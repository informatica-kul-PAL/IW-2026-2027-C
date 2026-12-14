// meerkeuze.c - Vraag 5 en 6
//
// Geef bij elke vraag de letter van je antwoord terug, bv. return 'A';
//
// Testen: make vraag5   en   make vraag6

#include "meerkeuze.h"

// =====================================================================
// Vraag 5 - Meerkeuze 1
// =====================================================================
//
// Je hebt de volgende functie:
//
//     int *random_buffer(void) {
//         int *p = malloc(16);           // A
//         return p;                      // B
//     }
//
//     void random_functie(void) {
//         int *buffer = random_buffer(); // C
//         free(buffer);                  // D
//     }
//
//     int main(void) {
//         random_functie();
//         return 0;                      // E
//     }
//
// Op welke plaats (A, B, C, D of E) wordt het geheugen van de pointer p
// terug vrijgegeven?

char meerkeuze_vraag5(void)
{
    return '?'; // TODO: jouw antwoord
}

// =====================================================================
// Vraag 6 - Meerkeuze 2
// =====================================================================
//
// Je hebt de array
//
//     uint32_t a[5] = {1, 2, 3, 4, 5};
//
// en de volgende vergelijking geldt:
//
//     &a = 0x7ffe5367e044;
//
// Je voert de volgende operatie uit, welke van de uitspraken is correct?
//
//     a = a + 1;
//
//   a) Na de operatie zal a = {2, 3, 4, 5, 6}.
//   b) Na de operatie zal a = {2, 2, 3, 4, 5}.
//   c) Na de operatie zal a = {1, 2, 3, 4, 5, 1}.
//   d) De vergelijking zal veranderen naar &a = 0x7ffe5367e045;
//   e) Deze operatie is geen geldige syntax voor een int-array.

char meerkeuze_vraag6(void)
{
    return '?'; // TODO: jouw antwoord
}
