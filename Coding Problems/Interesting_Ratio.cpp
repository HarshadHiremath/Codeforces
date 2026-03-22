//Harshad Hiremath 
#include <bits/stdc++.h>
using namespace std;

static const int MAXN = 10000000;

static bool isPrime[MAXN + 1];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    memset(isPrime, true, sizeof(isPrime));
    isPrime[0] = false;
    isPrime[1] = false;
    for (int i = 2; i * i <= MAXN; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= MAXN; j += i) {
                isPrime[j] = false;
            }
        }
    }

    vector<int> primes;
    primes.reserve(664600); 
    for (int i = 2; i <= MAXN; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }

    int T;
    cin >> T;

    while (T--) {
        long long n;
        cin >> n;

        auto it = upper_bound(primes.begin(), primes.end(), (int)n);
        long long countPrimes = it - primes.begin();

        long long answer = 0;
        for (int i = 0; i < countPrimes; i++) {
            answer += (n / primes[i]);
        }

        cout << answer << "\n";
    }

    return 0;
}
