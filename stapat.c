#include <stdio.h>
//To Run code - gcc stapat.c -o stapat && ./stapat
int main() {
    printf("Hello World!\n");
    printf("Let's create some star patterns, shall we!?!\n");

    printf("Pattern 1:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern 2:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 5; j >= i; j--) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern 3:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 5; j > i; j--) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern 4:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j < i; j++) {
            printf(" ");
        }
        for (int j = 5; j >= i; j--) {
            printf("* ");
        }
        printf("\n");
    }


    printf("\nPattern 5:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 10; j > 2*i - 1; j--) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern 6:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j < 2*i - 1; j++) {
            printf(" ");
        }
        for (int j = 5; j >= i; j--) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern 7:\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 10; j > 2*i - 1; j--) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        for (int j = 1; j < i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
