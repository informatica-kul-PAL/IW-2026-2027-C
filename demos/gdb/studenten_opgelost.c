// studenten_opgelost.c - PAL C: de opgeloste versie van studenten.c
// (spieken mag pas na de demo)
//
//   gcc -g -O0 -Wall -Wextra -fsanitize=address studenten_opgelost.c -o studenten

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student {
    char *naam;
    int punten;
    struct student *next;
} student_t;

// Voegt een student vooraan toe en geeft de nieuwe kop terug.
student_t *voeg_toe(student_t *klas, const char *naam, int punten) {
    student_t *s = malloc(sizeof *s);
    if (s == NULL)
        exit(EXIT_FAILURE);
    s->naam = malloc(strlen(naam) + 1);
    if (s->naam == NULL)
        exit(EXIT_FAILURE);
    strcpy(s->naam, naam);
    s->punten = punten;
    s->next = klas;
    return s;
}

// Geeft de student met deze naam terug, of NULL als die er niet is.
student_t *zoek(student_t *klas, const char *naam) {
    while (klas != NULL && strcmp(klas->naam, naam) != 0)
        klas = klas->next;
    return klas;
}

double gemiddelde(const student_t *klas) {
    int som = 0;
    int aantal = 0;
    for (const student_t *s = klas; s != NULL; s = s->next) {
        som += s->punten;
        aantal++;
    }
    double gem = (double) som / aantal;
    return gem;
}

void print_klas(const student_t *klas) {
    for (const student_t *s = klas; s != NULL; s = s->next)
        printf("  %-8s %2d/20\n", s->naam, s->punten);
}

void verwijder_klas(student_t *klas) {
    while (klas != NULL) {
        student_t *volgende = klas->next;
        free(klas->naam);
        free(klas);
        klas = volgende;
    }
}

int main(void) {
    student_t *klas = NULL;
    klas = voeg_toe(klas, "Alice", 16);
    klas = voeg_toe(klas, "Bob", 11);
    klas = voeg_toe(klas, "Charlie", 14);
    klas = voeg_toe(klas, "Dana", 18);

    printf("Klaslijst:\n");
    print_klas(klas);
    printf("Gemiddelde: %.2f/20\n", gemiddelde(klas));

    const char *gezocht[] = {"Bob", "Eve"};
    for (int i = 0; i < 2; i++) {
        student_t *s = zoek(klas, gezocht[i]);
        if (s == NULL)
            printf("%s zit niet in de klas\n", gezocht[i]);
        else
            printf("%s heeft %d/20\n", gezocht[i], s->punten);
    }

    verwijder_klas(klas);
    return 0;
}
