#include<iostream>
using namespace std;

int main() {
    int arr[10], beg, end, item, mid;

    printf("Enter 10 sorted elements of array:\n");
    for(int i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter item to search: ");
    scanf("%d", &item);

    // Binary search using a for loop
    for(beg = 0, end = 9; beg <= end; ) {
        mid = (beg + end) / 2;

        if(arr[mid] == item) {
            printf("Item found at index %d (position %d)\n", mid, mid + 1);
            break;
        }
        else if(arr[mid] < item) {
            beg = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    if(beg > end) {
        printf("Item not found in the array.\n");
    }

    return 0;
}
