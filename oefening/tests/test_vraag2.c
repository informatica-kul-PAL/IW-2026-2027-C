// tests/test_vraag2.c - testen voor vraag 2, niet aanpassen

#include "test.h"
#include "color.h"

static void test_vraag2(void)
{
    printf("\nVraag 2 - kleurcomponenten\n");
    check_hex("get_blue(0x00123456)", 0x56, get_blue(0x00123456));
    check_hex("get_blue(0x00FFFFFF)", 0xFF, get_blue(0x00FFFFFF));
    check_hex("get_blue(0x00AB00CD)", 0xCD, get_blue(0x00AB00CD));
    check_hex("get_red(0x00123456)", 0x12, get_red(0x00123456));
    check_hex("get_red(0x00FFFFFF)", 0xFF, get_red(0x00FFFFFF));
    check_hex("get_red(0x00AB00CD)", 0xAB, get_red(0x00AB00CD));

    unsigned kleur = 0x00123456;
    unsigned terug = set_green(&kleur, 0xAB);
    check_hex("set_green(0x00123456, 0xAB): kleur aangepast", 0x0012AB56, kleur);
    check_hex("set_green(0x00123456, 0xAB): returnwaarde", 0x0012AB56, terug);

    kleur = 0x00FFFFFF;
    set_green(&kleur, 0);
    check_hex("set_green(0x00FFFFFF, 0): rood en blauw blijven", 0x00FF00FF, kleur);

    kleur = 0x00000000;
    set_green(&kleur, 255);
    check_hex("set_green(0x00000000, 255)", 0x0000FF00, kleur);

    kleur = 0x00AA11BB;
    set_green(&kleur, 0x22);
    check_hex("set_green(0x00AA11BB, 0x22): oude groen volledig weg", 0x00AA22BB, kleur);

    check_hex("set_green(NULL, 5) geeft 0", 0, set_green(NULL, 5));
}

int main(void)
{
    test_vraag2();
    return einde();
}
