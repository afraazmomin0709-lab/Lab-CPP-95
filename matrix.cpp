#include <iostream>
using namespace std;

int main() {
    int a[4][4];
    int sum[4][4], diff[4][4], prod[4][4];

    // Input for the single 4x4 matrix
    cout << "Enter 16 elements for the 4x4 Matrix A:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    // 1. Addition (A + A) and 2. Subtraction (A - A)
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            sum[i][j] = a[i][j] + a[i][j];
            diff[i][j] = a[i][j] - a[i][j];
        }
    }

    // 3. Multiplication (A * A)
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < 4; k++) {
                prod[i][j] += a[i][k] * a[k][j];
            }
        }
    }

    // Display Addition
    cout << "\nAddition (A + A):\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << sum[i][j] << "\t";
        }
        cout << endl;
    }

    // Display Subtraction
    cout << "\nSubtraction (A - A):\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << diff[i][j] << "\t";
        }
        cout << endl;
    }

    // Display Multiplication
    cout << "\nMultiplication (A * A):\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << prod[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
