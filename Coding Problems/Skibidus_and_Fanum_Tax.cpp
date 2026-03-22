#include <bits/stdc++.h>
using namespace std;

int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<int> b(m);
        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }

        int b1 = b[0]; // Since m = 1, we only care about b[1].

        // Try to adjust the array
        for (int i = 0; i < n; i++) {
            int new_value = b1 - a[i];
            if (i > 0 && new_value < a[i - 1]) {
                // If the new value breaks the non-decreasing order, skip it
                continue;
            }
            // Assign the new value if it keeps the array sorted
            a[i] = min(a[i], new_value);
        }

        // Check if the array is sorted
        bool is_sorted = true;
        for (int i = 1; i < n; i++) {
            if (a[i] < a[i - 1]) {
                is_sorted = false;
                break;
            }
        }

        if (is_sorted) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
