// tests/test_vraag6.c - testen voor vraag 6, niet aanpassen

#include "test.h"
#include "meerkeuze.h"

// Het juiste antwoord staat hier niet letterlijk: we vergelijken een
// hash van (vraag, letter). Gewoon proberen tot het klopt mag, maar
// denk eerst na: op het examen krijg je maar een poging.
static unsigned mix(int vraag, char antwoord)
{
    const char *salt = "PAL-C/14-12";
    unsigned h = 2166136261u;
    for (const char *p = salt; *p; p++)
        h = (h ^ (unsigned char)*p) * 16777619u;
    h = (h ^ (unsigned)vraag) * 16777619u;
    h = (h ^ (unsigned)toupper((unsigned char)antwoord)) * 16777619u;
    h ^= h >> 16;
    h *= 0x85EBCA6Bu;
    h ^= h >> 13;
    h *= 0xC2B2AE35u;
    h ^= h >> 16;
    return h;
}

static void test_meerkeuze(int vraag, char antwoord, unsigned controle)
{
    char beschrijving[100];
    snprintf(beschrijving, sizeof beschrijving, "meerkeuze_vraag%d() geeft '%c'",
             vraag, isprint((unsigned char)antwoord) ? antwoord : '?');
    printf("\nVraag %d - meerkeuze\n", vraag);

    char letter = (char)toupper((unsigned char)antwoord);
    if (letter < 'A' || letter > 'E')
    {
        resultaat(false, beschrijving);
        printf("        nog niet ingevuld: geef een letter A t.e.m. E terug\n");
        return;
    }
    resultaat(mix(vraag, antwoord) == controle, beschrijving);
}

static void test_vraag6(void)
{
    test_meerkeuze(6, meerkeuze_vraag6(), 0xF9F29DAAu);
}

int main(void)
{
    test_vraag6();
    return einde();
}
