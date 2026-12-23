
#include <stdio.h>

int main() {

    int base[] = {1000, 2000, 3000};
    int limit[] = {400, 300, 500};

    int segment, offset;
    int physicalAddress;

    printf("SEGMENTATION SIMULATOR\n");

    printf("\nSegment Table:\n");
    printf("0 - Code\n");
    printf("1 - Data\n");
    printf("2 - Stack\n");

    printf("\nEnter Segment Number: ");
    scanf("%d", &segment);

    printf("Enter Offset: ");
    scanf("%d", &offset);

    // Check segment number

    if (segment < 0 || segment >= 3) {

        printf("\nInvalid Segment Number!\n");
        return 0;
    }

    // Check offset

    if (offset < 0 || offset >= limit[segment]) {

        printf("\nSegmentation Fault!\n");
        printf("Offset exceeds segment limit.\n");
        return 0;
    }

    // Calculate physical address

    physicalAddress = base[segment] + offset;

    printf("\nSegment Number: %d", segment);
    printf("\nBase Address: %d", base[segment]);
    printf("\nLimit: %d", limit[segment]);

    printf("\nPhysical Address: %d\n", physicalAddress);

    return 0;
}
