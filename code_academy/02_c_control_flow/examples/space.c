#include <stdio.h>

int main() {
    int planetN = 8;
    double macWeight = 84.5;
    double mercuryRG = 0.38;
    double venusRG = 0.91;
    double marsRG = 0.38;
    double jupiterRG = 2.34;
    double saturnRG = 1.06;
    double uranusRG = 0.92;
    double neptuneRG = 1.19;

    switch (planetN) {
        case 1:
            printf("Your weight in Mercury will be: %.2f\n", macWeight * mercuryRG);
            break;
        case 2:
            printf("Your weight in Venus will be: %.2f\n", macWeight * venusRG);
            break;
        case 3:
            printf("Your weight in Mars will be: %.2f\n", macWeight * marsRG);
            break;
        case 4:
            printf("Your weight in Jupiter will be: %.2f\n", macWeight * jupiterRG);
            break;
        case 5:
            printf("Your weight in Saturn will be: %.2f\n", macWeight * saturnRG);
            break;
        case 6:
            printf("Your weight in Uranus will be: %.2f\n", macWeight * uranusRG);
            break;
        case 7:
            printf("Your weight in Neptune will be: %.2f\n", macWeight * neptuneRG);
            break;
        default:
            printf("Unknown planet. Where are you?!\n");
            break;
    }
}
