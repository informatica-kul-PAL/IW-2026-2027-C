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

// Antwoord: D
//
// malloc(16) op A reserveert geheugen op de heap. p is maar een pointer
// (op de stack) die naar dat geheugen wijst. Bij return op B verdwijnt de
// variabele p, maar het heapgeheugen niet: het adres wordt teruggegeven en
// op C in buffer gestoken. buffer en p wijzen dus naar hetzelfde blok, en
// free(buffer) op D geeft precies dat blok vrij.
//
// Valkuil: denken dat het geheugen bij B of E "vanzelf" vrijkomt.
// Heapgeheugen komt pas vrij bij free (of als het hele programma stopt).

char meerkeuze_vraag5(void)
{
    return 'D'; // TODO: jouw antwoord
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

// Antwoord: e
//
// a is een array, geen pointer. Aan een array kan je niets toekennen:
// gcc geeft "error: assignment to expression with array type".
// a + 1 op zich is wel geldig (een pointer naar a[1]), maar a = ... niet.
//
// Waarom de andere fout zijn:
//   a, b, c) C rekent nooit element per element met een hele array, en een
//            array kan niet groeien.
//   d)       Het adres van een array verandert nooit. En zelfs a + 1 zou
//            4 bytes verder wijzen (sizeof(uint32_t)), dus ...e048, niet ...e045.

char meerkeuze_vraag6(void)
{
    return 'E'; // TODO: jouw antwoord
}
