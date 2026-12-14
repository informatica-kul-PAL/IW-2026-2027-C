int kwadraat(int x)
{
    return x * x;
}

int som_kwadraten(int n)
{
    int som = 0;
    for (int i = 1; i <= n; i++)
        som += kwadraat(i);
    return som;
}

int constante(void)
{
    return som_kwadraten(10);
}
