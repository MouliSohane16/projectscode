
#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cin >> rows >> cols;

    int arr[100][100];

    // Input 2D array elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Print 2D grid
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
