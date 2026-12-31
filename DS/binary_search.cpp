#include <iostream>
using namespace std;

int main() {
    int n, ITEM;
    cout << "Enter the number of elements: ";
    cin >> n;

    int DATA[100];
    cout << "Enter elements in sorted order: ";
    for (int i = 0; i < n; i++) {
        cin >> DATA[i];
    }

    cout << "Enter the item to search: ";
    cin >> ITEM;

    int BEG = 0;
    int END = n - 1;
    int MID = (BEG + END) / 2;
    int LOC = -1;

    while (BEG <= END && DATA[MID] != ITEM) {
        if (ITEM < DATA[MID]) {
            END = MID - 1;
        } else {
            BEG = MID + 1;
        }
        MID = (BEG + END) / 2;
    }

    if (BEG <= END && DATA[MID] == ITEM) {
        LOC = MID;
        cout << "Item found at index: " << LOC 
             << " (Position: " << LOC + 1 << ")" << endl;
    } else {
        LOC = -1;
        cout << "Item not found in the array" << endl;
    }

    return 0;
}