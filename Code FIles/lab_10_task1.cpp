
#include <stdio.h>

int main() {

    int logicalMemory = 16 * 1024;
    int pageSize = 4 * 1024;
    int totalFrames = 8;

    int totalPages = logicalMemory / pageSize;

    int pageTable[4];
    int logicalAddress;
    int pageNumber, offset, frameNumber;
    int physicalAddress;

    printf("Total Pages: %d\n", totalPages);

    printf("\nEnter frame number for each page:\n");

    for (int i = 0; i < totalPages; i++) {

        printf("Page %d: ", i);

        scanf("%d", &pageTable[i]);
    }

    printf("\nEnter Logical Address: ");
    scanf("%d", &logicalAddress);

    if (logicalAddress < 0 ||
        logicalAddress >= logicalMemory) {

        printf("Invalid Logical Address!\n");
        return 0;
    }

    pageNumber = logicalAddress / pageSize;
    offset = logicalAddress % pageSize;

    frameNumber = pageTable[pageNumber];

    if (frameNumber < 0 || frameNumber >= totalFrames) {

        printf("Page is not mapped to a valid frame!\n");
        return 0;
    }

    physicalAddress =
        (frameNumber * pageSize) + offset;

    printf("\nPage Number: %d", pageNumber);
    printf("\nOffset: %d", offset);
    printf("\nFrame Number: %d", frameNumber);
    printf("\nPhysical Address: %d\n", physicalAddress);

    return 0;
}
