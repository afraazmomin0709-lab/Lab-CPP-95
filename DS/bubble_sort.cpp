#include <iostream>
using namespace std;

int main() {
    int N;
    cout << "Enter number of elements (N): ";
    cin >> N;

    int DATA[100];
    cout << "Enter " << N << " elements:\n";
    for (int i = 0; i < N; i++) {
        cin >> DATA[i];
    }
    
    for (int K = 1; K <= N - 1; K++) {
        int PTR = 0;

        while (PTR < N - K) {
            if (DATA[PTR] > DATA[PTR + 1]) {
                int temp = DATA[PTR];
                DATA[PTR] = DATA[PTR + 1];
                DATA[PTR + 1] = temp;
            }
            PTR = PTR + 1;
        }
    }

    cout << "Sorted array:\n";
    for (int i = 0; i < N; i++) {
        cout << DATA[i] << " ";
    }
    cout << endl;

    return 0;
}