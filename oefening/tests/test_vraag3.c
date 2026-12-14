// tests/test_vraag3.c - testen voor vraag 3, niet aanpassen

#include "test.h"
#include "list.h"

// Schrijft de lijst als "[1, 2, 3]" in buf (max. 20 elementen, tegen cycli).
static void lijst_naar_tekst(const struct list *list, char *buf, size_t size)
{
    size_t n = (size_t)snprintf(buf, size, "[");
    int teller = 0;
    for (const struct list_element *e = list->first; e != NULL && n < size; e = e->next)
    {
        if (++teller > 20)
        {
            snprintf(buf + n, size - n, "... (cyclus?)");
            return;
        }
        n += (size_t)snprintf(buf + n, size - n, "%s%d", teller > 1 ? ", " : "", e->value);
    }
    if (n < size)
        snprintf(buf + n, size - n, "]");
}

// Maakt een lijst met de gegeven waarden, voegt (position, value) in en
// vergelijkt het resultaat.
static void test_insert(const int *start, int n, unsigned position, int value,
                        const char *verwacht)
{
    struct list *list = list_create();
    for (int i = 0; i < n; i++)
        list_append(list, start[i]);

    char voor[200], na[200], beschrijving[300];
    lijst_naar_tekst(list, voor, sizeof voor);
    list_insert(list, position, value);
    lijst_naar_tekst(list, na, sizeof na);

    snprintf(beschrijving, sizeof beschrijving,
             "list_insert(%s, positie %u, waarde %d)", voor, position, value);
    check_str(beschrijving, verwacht, na);
    list_free(list);
}

static void test_vraag3(void)
{
    printf("\nVraag 3 - list_insert\n");
    const int lijst[] = {10, 20, 30};

    test_insert(lijst, 3, 0, 99, "[99, 10, 20, 30]");
    test_insert(lijst, 3, 1, 99, "[10, 99, 20, 30]");
    test_insert(lijst, 3, 2, 99, "[10, 20, 99, 30]");
    test_insert(lijst, 3, 3, 99, "[10, 20, 30, 99]");
    test_insert(lijst, 3, 100, 99, "[10, 20, 30, 99]");
    test_insert(NULL, 0, 0, 5, "[5]");
    test_insert(NULL, 0, 7, 5, "[5]");
    test_insert(lijst, 1, 0, 5, "[5, 10]");
    test_insert(lijst, 1, 1, 5, "[10, 5]");

    // meerdere keren invoegen in dezelfde lijst
    struct list *list = list_create();
    list_insert(list, 0, 3);
    list_insert(list, 0, 1);
    list_insert(list, 1, 2);
    list_insert(list, 50, 4);
    char tekst[200];
    lijst_naar_tekst(list, tekst, sizeof tekst);
    check_str("4x invoegen in lege lijst: (0,3) (0,1) (1,2) (50,4)", "[1, 2, 3, 4]", tekst);
    list_free(list);

    list_insert(NULL, 0, 42);
    resultaat(true, "list_insert(NULL, 0, 42) crasht niet");
}

int main(void)
{
    test_vraag3();
    return einde();
}
