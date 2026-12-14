// tests/test.h - hulpfuncties voor de testen, niet aanpassen

#ifndef TEST_H
#define TEST_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>

static int geslaagd = 0;
static int totaal = 0;

static inline void resultaat(bool ok, const char *beschrijving)
{
    totaal++;
    if (ok)
        geslaagd++;
    printf("  %s  %s\n", ok ? "ok  " : "FOUT", beschrijving);
}

static inline void check_int(const char *beschrijving, int verwacht, int kreeg)
{
    resultaat(verwacht == kreeg, beschrijving);
    if (verwacht != kreeg)
        printf("        verwacht %d, maar kreeg %d\n", verwacht, kreeg);
}

static inline void check_hex(const char *beschrijving, unsigned verwacht, unsigned kreeg)
{
    resultaat(verwacht == kreeg, beschrijving);
    if (verwacht != kreeg)
        printf("        verwacht 0x%08X, maar kreeg 0x%08X\n", verwacht, kreeg);
}

static inline void check_str(const char *beschrijving, const char *verwacht, const char *kreeg)
{
    bool ok = strcmp(verwacht, kreeg) == 0;
    resultaat(ok, beschrijving);
    if (!ok)
        printf("        verwacht \"%s\", maar kreeg \"%s\"\n", verwacht, kreeg);
}

// Drukt de score af. Geeft 0 terug als alles slaagt (exitcode voor make).
static inline int einde(void)
{
    printf("  -> %d/%d testen geslaagd\n", geslaagd, totaal);
    return geslaagd == totaal ? 0 : 1;
}

#endif
