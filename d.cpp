
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    // Input array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int index;
    cin >> index;

    // Access array element
    if (index >= 0 && index < n) {
        cout << "Element at index " << index << ": " << arr[index] << endl;

        // Modify array element
        int newValue;
        cin >> newValue;

        arr[index] = newValue;

        // Display modified array
        cout << "Modified array: ";
        for (int i = 0; i < n; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    } 
    else {
        cout << "Invalid index" << endl;
    }

    return 0;
}
