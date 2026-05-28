#include <stdio.h>
#include <stdlib.h>

/*
To run this code -
cd "/run/media/oivioivio/New Volume1/Roshan/Stuffs/Programs (New)/"
gcc clical.c -o clical && ./clical
*/

int clumpcal (int clumps, int clothes) {
    int clips;
    if (clumps == 1) {
        clips = clothes;
    }
    else if (clumps == clothes) {
        clips = clothes - 1;
    }
    else if ((clumps > 1) && (clumps < clothes)) {
        if ((clothes%clumps) == 1) {
            clips = (clothes/clumps)*(clumps - 1) + (clothes%clumps);
        }
        else if ((clothes%clumps) == 0) {
            clips = (clothes/clumps)*(clumps - 1);
        }
        else {
            clips = (clothes/clumps)*(clumps - 1) + (clothes%clumps) - 1;
        }
    }
    else {
        clips = -1;
    }
    return clips;
}


int main() {

    int clips, clumps, clothes, sel, loop = 1;

    while (loop == 1) {
        printf("\n\n\n\tWelcome! Please select an option to continue.\n\t1. Find the clips required for the given clump and clothes. \n\t2. Produce an array of clips required for all the possible clumps for the give number of clothes. \n\t3. Exit.\n\tSelected option: ");
        scanf("%d", &sel);
        switch (sel) {
            case 1:
                printf("\n\tEnter the number of clothes: ");
                scanf("%d", &clothes);

                printf("\n\tEnter the clump size: ");
                scanf("%d", &clumps);

                clips = clumpcal(clumps, clothes);

                (clips > 0)?printf("\n\tNumber of clips: %d", clips):printf("\n\tInvalid number of Clumps!!");
                break;
            case 2:
                printf("\n\tEnter the number of clothes: ");
                scanf("%d", &clothes);

                printf("\n\tArray of clumps: \n\t[");
                for (int i = 1; i < clothes; i++) {
                    printf("%d, ", clumpcal (i, clothes));
                }
                printf("%d]", clumpcal (clothes, clothes));

                break;
            default:
                printf("\n\tExited from the Program successfully.");
                loop = 0;
                break;
        }
    }

    printf("\n\n\tExecution complete.\n");
    return 0;
}
