// string_reverse.c - Vraag 4 (zelf te schrijven)
//
// =====================================================================
// Vraag 4 - Omkeren van een string
// =====================================================================
//
// Schrijf een functie
//
//     void string_reverse(char *in, char *out, size_t out_size);
//
// die de string in omgekeerd kopieert naar de buffer out.
// De functie moet voldoen aan de volgende voorwaarden:
//   - Indien in == NULL of out == NULL, mag de functie niets doen.
//   - De string in out moet altijd correct nul-getermineerd (eindigen op
//     ascii-character '\0') zijn.
//   - Er mag maximaal out_size - 1 karakters naar out geschreven worden,
//     zodat er altijd plaats blijft voor de nulterminator ('\0').
//   - Je mag standaard C-functies gebruiken, zoals strlen om de lengte van
//     een string te berekenen.
//
// Voorbeeld:
//     char out[6];
//     string_reverse("hello", out, sizeof(out));
//     // out bevat nu: "olleh"
//
//     char out[4];
//     string_reverse("abcdef", out, sizeof(out));
//     // out bevat nu: "cba"
//
// (Kijk goed naar het tweede voorbeeld: welke 3 letters komen er in out?)
//
// Testen: make vraag4

#include <string.h>
#include "string_reverse.h"

void string_reverse(char *in, char *out, size_t out_size)
{
    if (in == NULL || out == NULL || out_size == 0)
        return;

    size_t n = strlen(in);
    if (n > out_size - 1)
        n = out_size - 1;

    for (size_t i = 0; i < n; i++)
        out[i] = in[n - 1 - i];
    out[n] = '\0';
}
