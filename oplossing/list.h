// list.h - Vraag 3 (GEGEVEN, niet aanpassen)

#ifndef LIST_H
#define LIST_H

struct list_element
{
    int value;
    struct list_element *next;
};

struct list
{
    struct list_element *first;
};

// Reeds geimplementeerd in list.c:
struct list *list_create(void);
void list_append(struct list *list, int value);
void list_free(struct list *list);

// Zelf te schrijven in list.c:
void list_insert(struct list *list, unsigned position, int value);

#endif
