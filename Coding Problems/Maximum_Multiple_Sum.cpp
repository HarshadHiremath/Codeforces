#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        int maxSum = 0;
        int optimalX = 0;

       
        for (int x = 2; x <= n; x++) {
            
            int k = n / x;
            
            //int sum = k * (x + (k * x)) / 2;
            int sum=((k*x)*(1+k))/2;
            
            if (sum > maxSum) {
                maxSum = sum;
                optimalX = x;
            }
        }

        cout << optimalX << endl;
    }

    return 0;
}
