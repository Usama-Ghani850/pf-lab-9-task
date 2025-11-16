#include <stdio.h>

void update(int *b) {
    int a = 0;

    do {
        printf("What do you want to do?\n");
        printf("1. Withdraw\n2. Deposit\n");
        scanf("%d", &a);

        if(a < 1 || a > 2) {
            printf("Please enter between 1–2\n");
        }

    } while(a < 1 || a > 2);

    int amou = 0;

    if(a == 1) {
        printf("How much do you want to withdraw? ");
        scanf("%d", &amou);
        *b = *b - amou;

    } else {
        printf("How much do you want to deposit? ");
        scanf("%d", &amou);
        *b = *b + amou;
    }
}

int main() {
    int a[5] = {0};
    int *b;
    int c = 0;

    do {
        printf("Enter customer number (1–5): ");
        scanf("%d", &c);

        if(c < 1 || c > 5) {
            printf("Please enter between 1–5\n");
        }

    } while(c < 1 || c > 5);

    b = &a[c - 1];

    update(b);

    printf("Updated balance of customer %d = %d\n", c, a[c-1]);

    return 0;
}

