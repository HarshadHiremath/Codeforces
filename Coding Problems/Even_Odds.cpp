#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long int n, k;
    cin >> n >> k;

    // Calculate the size of the odd numbers array
    long long int odd_count = (n + 1) / 2;

    // If k is within the range of odd numbers
    if (k <= odd_count) {
        // Calculate the kth odd number
        cout << 2 * k - 1 << endl;
    } else {
        // Calculate the kth even number
        cout << 2 * (k - odd_count) << endl;
    }

    return 0;
}
