
#include <stdio.h>
#include <stdlib.h>

#define N 7

int requests[N] = {82, 170, 43, 140, 24, 16, 190};

// FCFS Algorithm
void FCFS() {

    int head = 50;
    int total = 0;

    printf("\n--- FCFS ---\n");
    printf("Sequence: %d", head);

    for (int i = 0; i < N; i++) {

        int movement = abs(head - requests[i]);

        total += movement;
        head = requests[i];

        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement: %d\n", total);
}


// SSTF Algorithm
void SSTF() {

    int head = 50;
    int total = 0;
    int visited[N] = {0};

    printf("\n--- SSTF ---\n");
    printf("Sequence: %d", head);

    for (int i = 0; i < N; i++) {

        int min = 9999;
        int index = -1;

        for (int j = 0; j < N; j++) {

            if (!visited[j]) {

                int distance = abs(head - requests[j]);

                if (distance < min) {
                    min = distance;
                    index = j;
                }
            }
        }

        visited[index] = 1;

        total += min;
        head = requests[index];

        printf(" -> %d", head);
    }

    printf("\nTotal Head Movement: %d\n", total);
}


// SCAN Algorithm
void SCAN() {

    int head = 50;
    int total = 0;

    int sorted[N];

    for (int i = 0; i < N; i++)
        sorted[i] = requests[i];

    // Sort requests in ascending order

    for (int i = 0; i < N - 1; i++) {

        for (int j = i + 1; j < N; j++) {

            if (sorted[i] > sorted[j]) {

                int temp = sorted[i];
                sorted[i] = sorted[j];
                sorted[j] = temp;
            }
        }
    }

    printf("\n--- SCAN ---\n");
    printf("Sequence: %d", head);

    // Move right and service requests

    for (int i = 0; i < N; i++) {

        if (sorted[i] >= head) {

            total += abs(head - sorted[i]);
            head = sorted[i];

            printf(" -> %d", head);
        }
    }

    // Reach right boundary

    total += abs(head - 199);
    head = 199;

    printf(" -> %d", head);

    // Reverse direction

    for (int i = N - 1; i >= 0; i--) {

        if (sorted[i] < 50) {

            total += abs(head - sorted[i]);
            head = sorted[i];

            printf(" -> %d", head);
        }
    }

    printf("\nTotal Head Movement: %d\n", total);
}


int main() {

    FCFS();

    SSTF();

    SCAN();

    return 0;
}
