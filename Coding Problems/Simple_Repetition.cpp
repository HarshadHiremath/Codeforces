// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        long long n;
        int k;
        cin >> n >> k;

        long long nums=n;
        string str=to_string(n);
        int p=pow(10,str.size());
        p++;

        for (int i = 1; i < k; i++) {
            n=n*p;
            n+=n;
        }

        if (isPrime(nums)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
