#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/*
To run this code -
cd "/run/media/oivioivio/New Volume1/Roshan/Stuffs/Programs (New)/"
gcc log1.c -o log1 && ./log1
*/

void multable (int num2) {
    for (int i = 1; i <= 10; i++) {
        printf("\n\t%d*%d = %d", num2, i, num2*i);
    }
}
void sumnat (int num3) {
    int x = 0;
    for (int i = 1; i <= num3; i++) {
        x += i;
    }
    printf("%d", x);
}
void sumsqr (int num4) {
    int x = 0;
    for (int i = 1; i <= num4; i++) {
        x += i*i;
    }
    printf("%d", x);
}

int main() {
    int sel;
    printf("\tWelcome! Please select an option to continue.\n\t1. Odd or Even. \n\t2. Multiplication Table. \n\t3. Sum of Natural Numbers. \n\t4. Sum of Squares. \n\t5. Exit.\n\tSelected option: ");
    scanf("%d", &sel);

    switch (sel) {
        case 1:
            int num1;
            printf("\n\tEnter a number: ");
            scanf("%d", &num1);
            (num1%2 == 0)?printf("\n\tIt is an even number!\n"):printf("\n\tIt is an odd number!\n");
            break;
        case 2:
            int num2;
            printf("\n\tEnter a number: ");
            scanf("%d", &num2);
            printf("\n\tTable of %d:", num2);
            multable(num2);
            break;
        case 3:
            int num3;
            printf("\n\tEnter a number: ");
            scanf("%d", &num3);
            printf("\n\tSum of %d natural numbers: ", num3);
            sumnat(num3);
            break;
        case 4:
            int num4;
            printf("\n\tEnter a number: ");
            scanf("%d", &num4);
            printf("\n\tSum of %d Squares: ", num4);
            sumsqr(num4);
            break;
        default:
            printf("\n\tExited from the Program successfully.");
    }
    printf("\n\n\tExecution complete.\n");
    return 0;
}
