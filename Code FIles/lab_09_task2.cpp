
#include <iostream>
#include <iomanip>
using namespace std;

const int N = 5;

int blocks[N] = {100, 500, 200, 300, 600};
int processes[N] = {212, 417, 112, 426, 95};

void simulate(int type) {

    int memory[N];

    for (int i = 0; i < N; i++)
        memory[i] = blocks[i];

    int allocated = 0;
    int count = 0;

    cout << "\n================================\n";

    if (type == 1)
        cout << "FIRST FIT";
    else if (type == 2)
        cout << "BEST FIT";
    else
        cout << "WORST FIT";

    cout << "\n================================\n";

    cout << "Process\tRequired\tBlock\n";

    for (int i = 0; i < N; i++) {

        int index = -1;

        for (int j = 0; j < N; j++) {

            if (memory[j] >= processes[i]) {

                if (type == 1) {
                    index = j;
                    break;
                }

                if (type == 2) {
                    if (index == -1 ||
                        memory[j] < memory[index])
                        index = j;
                }

                if (type == 3) {
                    if (index == -1 ||
                        memory[j] > memory[index])
                        index = j;
                }
            }
        }

        if (index != -1) {

            cout << "P" << i + 1 << "\t"
                 << processes[i] << " KB\t"
                 << "B" << index + 1 << endl;

            memory[index] -= processes[i];

            allocated += processes[i];
            count++;

        } else {

            cout << "P" << i + 1 << "\t"
                 << processes[i] << " KB\t"
                 << "Not Allocated\n";
        }
    }

    int total = 0;
    int remaining = 0;

    for (int i = 0; i < N; i++) {
        total += blocks[i];
        remaining += memory[i];
    }

    cout << "\nRemaining Memory:\n";

    for (int i = 0; i < N; i++) {
        cout << "B" << i + 1 << ": "
             << memory[i] << " KB\n";
    }

    cout << "\nTotal Memory: " << total << " KB";
    cout << "\nAllocated Memory: " << allocated << " KB";
    cout << "\nRemaining Memory: " << remaining << " KB";
    cout << "\nSuccessful Processes: " << count;
    cout << "\nUnallocated Processes: " << N - count;

    cout << fixed << setprecision(2);

    cout << "\nMemory Utilization: "
         << (allocated * 100.0 / total) << "%\n";
}

int main() {

    simulate(1);  // First Fit
    simulate(2);  // Best Fit
    simulate(3);  // Worst Fit

    return 0;
}
