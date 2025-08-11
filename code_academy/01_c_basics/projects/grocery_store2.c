#include <stdio.h>

int main() {
    int appleQuantity;
    double applePrice = 1.49;
    double appleReview;
    int appleReviewers;
    int totalAppleReview;
    int appleReviewDisplay;
    const char APPLE_LOCATION = 'F';
    int dayOfWeek = 0;

    appleQuantity = 23;
    appleReviewers = 9;
    totalAppleReview = 823;
    appleReviewers++;
    totalAppleReview += 52;
    appleReview = (int)(totalAppleReview / appleReviewers);
    appleReviewDisplay = (int)appleReview;
    dayOfWeek += 3;

    if(appleQuantity < 10 || dayOfWeek == 3) {
        printf("Sale on apples today, today only they are $%.2f\n", applePrice * .9);
    }

    // Put all your code above this and if you declare your variables using the given names and types there is no need to change any of the code below.

    printf("An apple costs $%.2f, there are %d in inventory found in section: %c and your customers gave it an average review of %d%%!\n", applePrice, appleQuantity, APPLE_LOCATION, appleReviewDisplay);

    return 0;
}
