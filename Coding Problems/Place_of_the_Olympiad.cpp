//Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;

long long seatsInRow(long long m, long long L) {

    long long q = m / (L + 1);
    long long r = m % (L + 1);

    return q * L + min(r, L);
}

bool canSeat(long long n, long long m, long long k, long long L) {
    long long total = n * seatsInRow(m, L);
    return (total >= k);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        long long n, m, k;
        cin >> n >> m >> k;

        long long left = 1, right = m, ans = m;
        while(left <= right) {
            long long mid = (left + right) / 2;
            if(canSeat(n, m, k, mid)) {
                ans = mid;     
                right = mid - 1;
            } else {
                left = mid + 1; 
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
