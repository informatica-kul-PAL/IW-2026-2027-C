# Makefile
#
#   make              alle vragen compileren en testen
#   make vraag3       enkel vraag 3 (vraag1 t.e.m. vraag6)
#   make clean        gecompileerde bestanden opruimen
#
# Elke vraag wordt apart gecompileerd: compileert vraag 1 nog niet, dan
# worden de andere vragen toch getest.
#
# Er wordt gecompileerd met warnings en sanitizers. Een AddressSanitizer-
# melding betekent een geheugenfout in je code (lees de lijnnummers!).
# Een functie oproepen zonder declaratie (vergeten #include of header)
# is hier een error, net zoals in nieuwere versies van gcc.

CC     = gcc
CFLAGS = -std=c11 -g -O0 -Wall -Wextra -Werror=implicit-function-declaration \
         -fsanitize=address,undefined

SRC    = .
BUILD  = build

VRAGEN = vraag1 vraag2 vraag3 vraag4 vraag5 vraag6

.PHONY: test clean $(VRAGEN)

test:
	@ok=0; \
	for v in 1 2 3 4 5 6; do \
	    if $(MAKE) --no-print-directory -s $(BUILD)/test_vraag$$v SRC=$(SRC) BUILD=$(BUILD) \
	       && ./$(BUILD)/test_vraag$$v; then \
	        ok=$$((ok + 1)); \
	    fi; \
	done; \
	echo; \
	echo "=== $$ok/6 vragen volledig juist ==="

$(VRAGEN): vraag%: $(BUILD)/test_vraag%
	@./$< || true

COMPILE = @mkdir -p $(BUILD); \
          $(CC) $(CFLAGS) -I$(SRC) -I. $(filter %.c,$^) -o $@ \
          || { echo; echo "Vraag $(patsubst test_vraag%,%,$(notdir $@)) compileert nog niet (zie de errors hierboven)"; exit 1; }

$(BUILD)/test_vraag1: tests/test_vraag1.c tests/test.h $(SRC)/sum_absolute.c $(SRC)/sum_absolute.h
	$(COMPILE)

$(BUILD)/test_vraag2: tests/test_vraag2.c tests/test.h $(SRC)/color.c color.h
	$(COMPILE)

$(BUILD)/test_vraag3: tests/test_vraag3.c tests/test.h $(SRC)/list.c list.h
	$(COMPILE)

$(BUILD)/test_vraag4: tests/test_vraag4.c tests/test.h $(SRC)/string_reverse.c string_reverse.h
	$(COMPILE)

$(BUILD)/test_vraag5: tests/test_vraag5.c tests/test.h $(SRC)/meerkeuze.c meerkeuze.h
	$(COMPILE)

$(BUILD)/test_vraag6: tests/test_vraag6.c tests/test.h $(SRC)/meerkeuze.c meerkeuze.h
	$(COMPILE)

clean:
	rm -rf build
