#include <bits/stdc++.h>
using namespace std;
using int64 = long long;

int64 gcdll(int64 a, int64 b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b) {
        int64 t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        int64 k;
        cin >> n >> k;
        vector<int64> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        // check gcd first
        int64 g = 0;
        for (int i = 0; i < n; i++) g = gcdll(g, a[i]);
        if (g > 1) {
            for (int i = 0; i < n; i++) cout << a[i] << (i+1<n ? ' ' : '\n');
            continue;
        }

        // factor k+1
        int64 x = k + 1, p = -1;
        for (int64 d = 2; d * d <= x; d++) {
            if (x % d == 0) { p = d; break; }
        }
        if (p == -1) p = x; // x is prime

        // transform
        for (int i = 0; i < n; i++) {
            int64 m = a[i] % p;
            int64 val = a[i] + m * k;
            cout << val << (i+1<n ? ' ' : '\n');
        }
    }
    return 0;
}
