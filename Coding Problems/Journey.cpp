#include <bits/stdc++.h>
using namespace std;

int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        int n, a, b, c;
        cin >> n >> a >> b >> c;

        long long cycle_sum = a + b + c;
        long long full_cycles = n / cycle_sum;
        long long remaining_distance = n % cycle_sum;

        long long days = full_cycles * 3; // Each cycle takes 3 days

        if (remaining_distance > 0) {
            remaining_distance -= a;
            days++;
        }
        if (remaining_distance > 0) {
            remaining_distance -= b;
            days++;
        }
        if (remaining_distance > 0) {
            remaining_distance -= c;
            days++;
        }

        cout << days << endl;
    }
    return 0;
}
