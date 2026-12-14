# PAL Sessie Oefening

<!-- Deze oefening is het examen van December 2025 -->

Elke vraag staat als commentaar bovenaan het bestand waarin je ze oplost.

| Vraag                      | Jij schrijft                                                                 | Gegeven (niet aanpassen)                        |
| -------------------------- | ---------------------------------------------------------------------------- | ----------------------------------------------- |
| 1. Som van absolute waarde | [`sum_absolute.c`](sum_absolute.c) **en** [`sum_absolute.h`](sum_absolute.h) |                                                 |
| 2. Kleurcomponenten        | [`color.c`](color.c)                                                         | [`color.h`](color.h)                            |
| 3. Gelinkte lijst          | `list_insert` onderaan in [`list.c`](list.c)                                 | [`list.h`](list.h), rest van [`list.c`](list.c) |
| 4. String omkeren          | [`string_reverse.c`](string_reverse.c)                                       | [`string_reverse.h`](string_reverse.h)          |
| 5 en 6. Meerkeuze          | [`meerkeuze.c`](meerkeuze.c): geef de letter terug                           | [`meerkeuze.h`](meerkeuze.h)                    |

## Testen

```sh
make            # alle vragen
make vraag3     # enkel vraag 3 (vraag1 t.e.m. vraag6)
make clean      # opruimen
```

Elke vraag wordt apart gecompileerd: zolang vraag 1 niet compileert,
worden de andere vragen gewoon getest.

Er wordt gecompileerd met `-Wall -Wextra` en `-fsanitize=address,undefined`.
Stopt een test met een `AddressSanitizer`-melding? Dan zit er een geheugenfout
in je code: lees de lijnnummers in de melding.

De testen staan in [`tests/`](tests/). Kijk er gerust naar, maar pas ze niet aan.
