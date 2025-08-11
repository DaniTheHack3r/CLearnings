#include <stdio.h>

int main() {
    char targetCharFromInt;
    char targetCharFromDouble;
    int targetIntFromCharFromDouble;
    int sourceInt = 99;
    double sourceDouble = 55.67;

    // Cast here
    targetCharFromInt = (int)sourceInt;
    targetCharFromDouble = sourceDouble;

    targetIntFromCharFromDouble = (int)targetCharFromDouble;

    // No need to change below here
    printf("source int %d, source double %.2f, target result from int %c, target result from double %c, casting targetCharFromDouble into int gave the result %d\n", sourceInt, sourceDouble, targetCharFromInt, targetCharFromDouble, targetIntFromCharFromDouble);

    return 0;
}
