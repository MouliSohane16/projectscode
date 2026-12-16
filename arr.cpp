#include <iostream>
using namespace std;

int main() {
    int n;

    // Read the size of the array
    cin >> n;

    int arr[n];

    // Read array elements
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Print array elements
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    return 0;
}
