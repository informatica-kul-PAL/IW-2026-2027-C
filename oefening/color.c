// color.c - Vraag 2 (zelf te schrijven)
//
// =====================================================================
// Vraag 2 - Kleurcomponenten met bitmanipulatie
// =====================================================================
//
// Een kleur wordt opgeslagen in een 32-bit unsigned integer volgens het
// volgende formaat (hexadecimaal):
//
//     0x00RRGGBB
//
// waarbij:
//   - RR de rode component voorstelt
//   - GG de groene component voorstelt
//   - BB de blauwe component voorstelt
//
// Elke kleurcomponent gebruikt exact 8 bits en heeft een waarde tussen
// 0 en 255.
//
// 1. Schrijf een functie
//        unsigned get_blue(unsigned color);
//    die uit de gegeven kleur de blauwe component extraheert en teruggeeft
//    als een unsigned waarde.
//
// 2. Schrijf een functie
//        unsigned get_red(unsigned color);
//    die uit de gegeven kleur de rode component extraheert en teruggeeft
//    als een unsigned waarde.
//
// 3. Schrijf een functie
//        unsigned set_green(unsigned *color, unsigned value);
//    die de groene component van de kleur aanpast naar de waarde value
//    (0-255).
//      - De functie krijgt een pointer naar de kleur.
//      - Indien color == NULL, moet de functie 0 teruggeven en niets
//        wijzigen.
//      - Enkel de groene component mag aangepast worden; de rode en blauwe
//        component moeten onveranderd blijven.
//      - De functie geeft de nieuwe kleurwaarde terug.
//
// Voorbeeld: get_red(0x00123456) geeft 0x12, get_blue(0x00123456) geeft 0x56.
//
// Testen: make vraag2

#include <stddef.h>
#include "color.h"

unsigned get_blue(unsigned color)
{
    // TODO: schrijf je oplossing hier
    (void)color; // verwijder deze lijn
    return 0;
}

unsigned get_red(unsigned color)
{
    // TODO: schrijf je oplossing hier
    (void)color; // verwijder deze lijn
    return 0;
}

unsigned set_green(unsigned *color, unsigned value)
{
    // TODO: schrijf je oplossing hier
    (void)color;
    (void)value; // verwijder deze lijn
    return 0;
}
