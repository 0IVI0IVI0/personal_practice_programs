#include <stdio.h>
//To Run code - gcc spipat.c -o spipat && ./spipat
int main() {
    printf("Hello World!\n");
    printf("Let's create a spiral pattern now, shall we!?!\n");

    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    int sqr = num*num;
    int mat[num][num];

    for (int i = 0; i < num; i++) {
        for (int j = 0; j < num; j++) {
            mat[i][j] = 0;
        }
    }

    int val = 0, i = 0, j = 0, down = num, right = num, left = 0, up = 0;
    while (val < sqr) {
        while (j < right) {
            if (val == sqr) {
                break;
            }
            val++;
            mat[i][j] = val;
            j++;
        }
        j--; //4
        i++; //1
        right--; //4
        printf("Row completed. (%d, %d)\n", i, j);


        while (i < down) {
            if (val == sqr) {
                break;
            }
            val++;
            mat[i][j] = val;
            i++;
        }
        i--; //4
        j--; //3
        down--;
        printf("Column completed. (%d, %d)\n", i, j);


        while (j >= left) {
            if (val == sqr) {
                break;
            }
            val++;
            mat[i][j] = val;
            j--;
        }
        j++; //0
        left++; //1
        i--; //3
        printf ("Row completed. (%d, %d)\n", i, j);


        while (i > up) {
            if (val == sqr) {
                break;
            }
            val++;
            mat[i][j] = val;
            i--;
        }
        i++; //1
        up++; //1
        j++; //1
        printf("Column completed. (%d, %d)\n", i, j);
    }


    printf("\n\n\nSpiral Matrix: \n");
    for (int i = 0; i < num; i++) {
        for (int j = 0; j < num; j++) {
            if (mat[i][j]< 10) {
                printf("0%d ", mat[i][j]);
            }
            else {
                printf("%d ", mat[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}
