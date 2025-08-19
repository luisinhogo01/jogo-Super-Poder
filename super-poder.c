#include <stdio.h>

typedef struct {
    unsigned long int pop;
    float area, pib;
    int pts;
    float dens, pibCapita, superPoder;
} Carta;

int main() {
    Carta c1, c2;

    // Entrada das cartas
    printf("Carta 1 - Pop Area PIB Pontos: ");
    scanf("%lu %f %f %d", &c1.pop, &c1.area, &c1.pib, &c1.pts);
    printf("Carta 2 - Pop Area PIB Pontos: ");
    scanf("%lu %f %f %d", &c2.pop, &c2.area, &c2.pib, &c2.pts);

    // Cálculos
    c1.dens = c1.pop / c1.area;
    c2.dens = c2.pop / c2.area;
    c1.pibCapita = c1.pib / c1.pop;
    c2.pibCapita = c2.pib / c2.pop;
    c1.superPoder = c1.pop + c1.area + c1.pib + c1.pts + c1.pibCapita + (1/c1.dens);
    c2.superPoder = c2.pop + c2.area + c2.pib + c2.pts + c2.pibCapita + (1/c2.dens);

    // Comparações (1 = Carta1 vence, 0 = Carta2 vence)
    printf("\nComparação de Cartas:\n");
    printf("População: %d\n", c1.pop > c2.pop);
    printf("Área: %d\n", c1.area > c2.area);
    printf("PIB: %d\n", c1.pib > c2.pib);
    printf("Pontos Turísticos: %d\n", c1.pts > c2.pts);
    printf("Densidade Populacional: %d\n", c1.dens < c2.dens); // menor vence
    printf("PIB per Capita: %d\n", c1.pibCapita > c2.pibCapita);
    printf("Super Poder: %d\n", c1.superPoder > c2.superPoder);

    return 0;
}


