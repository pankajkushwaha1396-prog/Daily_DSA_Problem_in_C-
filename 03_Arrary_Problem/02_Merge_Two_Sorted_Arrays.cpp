#include <iostream>
using namespace std;

int main() {
    int arr1[100], arr2[100], merged[200];
    int n, m;

    cout << "Enter size of first array: ";
    cin >> n;

    cout << "Enter first array in increasing order: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
        merged[i] = arr1[i];
    }

    cout << "Enter size of second array: ";
    cin >> m;

    cout << "Enter second array in increasing order: ";
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
        merged[n + i] = arr2[i];
    }

    // Sort all values in merged
    for (int i = 0; i < n + m; i++) {
        for (int j = i + 1; j < n + m; j++) {
            if (merged[i] > merged[j]) {
                int temp = merged[i];
                merged[i] = merged[j];
                merged[j] = temp;
            }
        }
    }

    cout << "Merged sorted array: ";
    for (int i = 0; i < n + m; i++) {
        cout << merged[i] << " ";
    }

    return 0;
}