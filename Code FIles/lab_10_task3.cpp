
#include <stdio.h>

int main() {

    int n, framesCount;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];

    printf("Enter reference string:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &pages[i]);
    }

    printf("Enter number of frames: ");
    scanf("%d", &framesCount);

    int frames[framesCount];

    // Initially all frames are empty

    for (int i = 0; i < framesCount; i++) {
        frames[i] = -1;
    }

    int pointer = 0;
    int hits = 0;
    int faults = 0;

    printf("\nPage\tFrames\t\tStatus\n");

    for (int i = 0; i < n; i++) {

        int found = 0;

        // Check whether page already exists

        for (int j = 0; j < framesCount; j++) {

            if (frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }

        if (found == 1) {

            hits++;
            printf("%d\t", pages[i]);

        } else {

            faults++;

            // Replace oldest page

            frames[pointer] = pages[i];

            pointer = (pointer + 1) % framesCount;

            printf("%d\t", pages[i]);
        }

        // Display frame contents

        for (int j = 0; j < framesCount; j++) {

            if (frames[j] == -1)
                printf("- ");

            else
                printf("%d ", frames[j]);
        }

        if (found == 1)
            printf("\tHit\n");

        else
            printf("\tFault\n");
    }

    float faultRate = (faults * 100.0) / n;
    float hitRate = (hits * 100.0) / n;

    printf("\nTotal Page Faults: %d", faults);
    printf("\nTotal Page Hits: %d", hits);

    printf("\nPage Fault Rate: %.2f%%", faultRate);
    printf("\nPage Hit Rate: %.2f%%\n", hitRate);

    return 0;
}
