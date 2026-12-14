// list.c - Vraag 3
//
// list_create, list_append en list_free zijn GEGEVEN.
// list_insert onderaan schrijf je zelf.
//
// =====================================================================
// Vraag 3 - Invoegen in een dynamisch gelinkte lijst
// =====================================================================
//
// Gegeven is een enkelvoudig gelinkte lijst van gehele getallen,
// gedefinieerd door de volgende structuren (zie list.h):
//
//     struct list_element {
//         int value;
//         struct list_element *next;
//     };
//
//     struct list {
//         struct list_element *first;
//     };
//
// Daarnaast zijn volgende functies reeds geimplementeerd:
//
//     struct list *list_create(void);
//     void list_append(struct list *list, int value);
//     void list_free(struct list *list);
//
// Opdracht: schrijf de functie
//
//     void list_insert(struct list *list, unsigned position, int value);
//
// die een nieuw element met waarde value invoegt op de opgegeven positie
// in de lijst. De functie moet voldoen aan de volgende voorwaarden:
//   - Indien list == NULL, mag er niets gebeuren.
//   - Indien de lijst leeg is, of indien position groter is dan of gelijk
//     is aan de lengte van de lijst, moet het element achteraan de lijst
//     toegevoegd worden.
//   - In alle andere gevallen moet het element ingevoegd worden op de
//     opgegeven positie, waarbij bestaande elementen naar rechts opschuiven.
//
// Voorbeeld: lijst [10, 20, 30], list_insert(list, 1, 99)
//            geeft [10, 99, 20, 30].
//
// Testen: make vraag3

#include <stdlib.h>
#include "list.h"

// ------------------------------------------------- GEGEVEN, niet aanpassen

struct list *list_create(void)
{
    struct list *list = malloc(sizeof *list);
    if (list == NULL)
        return NULL;
    list->first = NULL;
    return list;
}

void list_append(struct list *list, int value)
{
    if (list == NULL)
        return;

    struct list_element *element = malloc(sizeof *element);
    if (element == NULL)
        return;
    element->value = value;
    element->next = NULL;

    if (list->first == NULL)
    {
        list->first = element;
        return;
    }

    struct list_element *laatste = list->first;
    while (laatste->next != NULL)
        laatste = laatste->next;
    laatste->next = element;
}

void list_free(struct list *list)
{
    if (list == NULL)
        return;

    struct list_element *huidig = list->first;
    while (huidig != NULL)
    {
        struct list_element *volgende = huidig->next;
        free(huidig);
        huidig = volgende;
    }
    free(list);
}

// ------------------------------------------------- ZELF TE SCHRIJVEN

void list_insert(struct list *list, unsigned position, int value)
{
    if (list == NULL)
        return;

    struct list_element *new = malloc(sizeof *new);
    if (new == NULL)
        return;
    new->value = value;

    if (position == 0 || list->first == NULL)
    {
        new->next = list->first;
        list->first = new;
        return;
    }

    struct list_element *cur = list->first;
    for (unsigned i = 1; i < position && cur->next != NULL; i++)
        cur = cur->next;
    new->next = cur->next;
    cur->next = new;
}
