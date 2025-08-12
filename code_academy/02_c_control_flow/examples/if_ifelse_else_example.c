#include <stdio.h>

int main() {
    double ph = 7;

    if (ph > 7.0) {
        printf("Basic\n");
    } else if (ph < 7.0) {
        printf("Acidic\n");
    } else {
        printf("Neutral\n");
    }

    return 0;
}
