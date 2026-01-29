#include <iostream>
using namespace std;

int main() {
    int arr[100], n, x;

    cout << "Enter number of elements in array: ";
    cin >> n;

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to insert at first position: ";
    cin >> x;

    // Shift all elements to the right
    for (int i = n; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert new element at first position
    arr[0] = x;
    n++; // array size increases

    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
