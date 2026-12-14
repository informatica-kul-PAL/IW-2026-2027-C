#include <stdio.h>
#include <stdlib.h>

#define N 800

static void vermenigvuldig(const double *a, const double *b, double *c)
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
        {
            double som = 0.0;
            for (int k = 0; k < N; k++)
                som += a[i * N + k] * b[k * N + j];
            c[i * N + j] = som;
        }
}

int main(void)
{
    double *a = malloc(N * N * sizeof *a);
    double *b = malloc(N * N * sizeof *b);
    double *c = malloc(N * N * sizeof *c);
    if (a == NULL || b == NULL || c == NULL)
        return 1;

    for (int i = 0; i < N * N; i++)
    {
        a[i] = (i % 10) / 10.0;
        b[i] = (i % 7) / 7.0;
    }

    vermenigvuldig(a, b, c);

    double spoor = 0.0; // som van de diagonaal, als controle
    for (int i = 0; i < N; i++)
        spoor += c[i * N + i];
    printf("spoor = %.4f\n", spoor);

    free(a);
    free(b);
    free(c);
    return 0;
}
