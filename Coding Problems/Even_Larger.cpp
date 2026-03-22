#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        int m = (n + 1) / 2;
        vector<long long> b;
        for (int i = 0; i < n; i += 2) {
            b.push_back(a[i]);
        }
        vector<long long> c;
        for (int i = 1; i < n; i += 2) {
            c.push_back(a[i]);
        }
        
        if (n == 1) {
            cout << 0 << endl;
            continue;
        }
        
        vector<long long> x(m);
        x[0] = min(b[0], c[0]);
        long long total_b = b[0];
        for (int i = 1; i < m; i++) {
            total_b += b[i];
            if (i < c.size()) {
                x[i] = min({b[i], c[i-1] - x[i-1], c[i]});
            } else {
                x[i] = min(b[i], c[i-1] - x[i-1]);
            }
        }
        
        long long total_x = accumulate(x.begin(), x.end(), 0LL);
        cout << total_b - total_x << endl;
    }
    return 0;
}