// tests/test_vraag4.c - testen voor vraag 4, niet aanpassen

#include "test.h"
#include "string_reverse.h"

#define BUF 32

// Roept string_reverse op met een buffer van BUF bytes vol '#', maar zegt
// dat er maar out_size plaats is. Zo zien we of er te ver geschreven wordt.
static void test_reverse(const char *in, size_t out_size, const char *verwacht)
{
    char invoer[BUF], out[BUF], beschrijving[200];
    strcpy(invoer, in);
    memset(out, '#', BUF);
    out[BUF - 1] = '\0';

    string_reverse(invoer, out, out_size);

    snprintf(beschrijving, sizeof beschrijving,
             "string_reverse(\"%s\", out, %zu) geeft \"%s\"", in, out_size, verwacht);

    if (memchr(out, '\0', out_size) == NULL)
    {
        resultaat(false, beschrijving);
        printf("        out is niet nul-getermineerd binnen de eerste %zu bytes\n", out_size);
    }
    else
    {
        check_str(beschrijving, verwacht, out);
    }

    if (out[out_size] != '#')
    {
        resultaat(false, "  ...en schrijft niet voorbij out_size");
        printf("        er werd geschreven op out[%zu], maar out_size is %zu\n",
               out_size, out_size);
    }
    if (strcmp(invoer, in) != 0)
    {
        resultaat(false, "  ...en laat de invoer ongewijzigd");
        printf("        in werd aangepast naar \"%s\"\n", invoer);
    }
}

static void test_vraag4(void)
{
    printf("\nVraag 4 - string_reverse\n");
    test_reverse("hello", 6, "olleh"); // voorbeeld 1 uit de opgave
    test_reverse("abcdef", 4, "cba");  // voorbeeld 2 uit de opgave
    test_reverse("abc", 10, "cba");    // ruim genoeg plaats
    test_reverse("x", 2, "x");
    test_reverse("", 5, "");      // lege string
    test_reverse("hello", 1, ""); // enkel plaats voor '\0'

    // out_size 0: er is zelfs geen plaats voor '\0', dus niets schrijven
    char out[BUF];
    memset(out, '#', BUF);
    char invoer[] = "hello";
    string_reverse(invoer, out, 0);
    resultaat(out[0] == '#', "string_reverse(\"hello\", out, 0) schrijft niets");

    // NULL-pointers
    memset(out, '#', BUF);
    string_reverse(NULL, out, BUF);
    resultaat(out[0] == '#', "string_reverse(NULL, out, 32) doet niets");
    string_reverse(invoer, NULL, BUF);
    resultaat(true, "string_reverse(\"hello\", NULL, 32) crasht niet");
}

int main(void)
{
    test_vraag4();
    return einde();
}
