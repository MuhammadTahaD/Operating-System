
#include <stdio.h>

// Display a 4-bit binary number
void printBinary(int num) {

    for (int i = 3; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
}

int main() {

    int disks = 3;
    int capacity = 1;

    // RAID Capacity
    int raid0 = disks * capacity;
    int raid1 = capacity;
    int raid5 = (disks - 1) * capacity;

    printf("RAID CAPACITY SIMULATOR\n");

    printf("\nRAID 0 Capacity: %d TB", raid0);
    printf("\nRAID 1 Capacity: %d TB", raid1);
    printf("\nRAID 5 Capacity: %d TB", raid5);

    printf("\n\nFault Tolerance:\n");
    printf("RAID 0: 0 disks\n");
    printf("RAID 1: 2 disks\n");
    printf("RAID 5: 1 disk\n");

    // RAID 5 XOR demonstration

    int A = 10;  // Binary 1010
    int B = 12;  // Binary 1100

    int parity = A ^ B;

    printf("\n\nRAID 5 PARITY DEMONSTRATION\n");

    printf("\nData A: ");
    printBinary(A);

    printf("\nData B: ");
    printBinary(B);

    printf("\nParity: ");
    printBinary(parity);

    // Simulate Disk 2 failure

    printf("\n\nDisk 2 Failed!");

    int recovered = A ^ parity;

    printf("\nRecovered Data B: ");
    printBinary(recovered);

    printf("\n");

    return 0;
}
