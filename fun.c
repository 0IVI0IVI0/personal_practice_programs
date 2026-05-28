#include <stdio.h>
#include <string.h>

int main () {
    char str[100];
    int num, i = 0;
    printf("Enter the String: ");
    scanf("%99s", str);
    printf("Enter the number of times: ");
    scanf("%d", &num);
    while (i < num) {
        printf("%s ", str);
        i++;
    }
    printf("%s!!!\n", str);
    return 0;
}
