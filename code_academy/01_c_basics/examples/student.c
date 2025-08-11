#include <stdio.h>

int main() {
    int studentRank;
    float studentFeeTotal;
    char studentGradeLetter;

    studentRank = 1;
    studentFeeTotal = 100.56432;
    studentGradeLetter = 'A';

    printf("Student's Rank in class: %dst\n", studentRank);
    printf("Student's Total Fees: $%3.3f\n", studentFeeTotal);
    printf("Student's Grande: %c\n", studentGradeLetter);

    return 0;
}
