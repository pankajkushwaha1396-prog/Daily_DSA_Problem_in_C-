#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the size: " << endl;
    cin >> n;

    if (n < 1 || n > 100) {
        cout << "Enter a size from 1 to 100.";
        return 0;
    }

    int arr[100];

    cout << "Enter the numbers: " << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int position = 0;

    // Copy nonzero numbers to the front, keeping their order
    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            arr[position] = arr[i];
            position++;
        }
    }

    // Fill the remaining positions with zeros
    while (position < n) {
        arr[position] = 0;
        position++;
    }

    cout << "Updated array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}