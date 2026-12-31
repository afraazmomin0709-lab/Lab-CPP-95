#include <iostream>
#include <cstdio> 
using namespace std;

int main() {
    int arr[6], Item, k = 0, Loc = -1;

    printf("\nEnter 6 array elements: ");
    for (int i = 0; i < 6; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nEnter element to be searched: ");
    scanf("%d", &Item);

    
    while (Loc == -1 && k < 6) {
        if (Item == arr[k]) {
            Loc = k;
        }
        k++;
    }

    if (Loc == -1) {
        printf("\nSearch is unsuccessful\n");
    } else {
        printf("\n%d is the location of %d\n", Loc + 1, Item);
    }

    return 0;
}