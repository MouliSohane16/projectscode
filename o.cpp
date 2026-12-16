
#include <iostream>
using namespace std;

struct Result {
    int sum;
    int difference;
    int product;
};

Result calculate(int a, int b) {
    Result r;
    r.sum = a + b;
    r.difference = a - b;
    r.product = a * b;

    return r;
}

int main() {
    int a, b;

    cin >> a >> b;

    Result ans = calculate(a, b);

    cout << "Sum: " << ans.sum << endl;
    cout << "Difference: " << ans.difference << endl;
    cout << "Product: " << ans.product << endl;

    return 0;
}
