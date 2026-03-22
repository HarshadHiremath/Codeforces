#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;

    while(tc--) {
        int n;
        cin >> n;
        vector<int> v(n);

        for(int i = 0; i < n; i++){
            cin >> v[i];
        }

        // We need the digits 0,1,0,3,2,0,2,5
        // so freq[0] >= 3, freq[1] >= 1, freq[2] >= 2, freq[3] >= 1, freq[5] >= 1
        vector<int> freq(10, 0);

        int answer = 0;  // Default if we never have enough digits

        for(int i = 0; i < n; i++){
            freq[v[i]]++;  // Increment frequency for the current digit

            // Check if we have enough digits to form 01032025
            if(freq[0] >= 3 && freq[1] >= 1 && freq[2] >= 2 &&
               freq[3] >= 1 && freq[5] >= 1) {
                // The earliest position (1-based) where we can form the date
                answer = i + 1;
                break;
            }
        }

        cout << answer << "\n";
    }

    return 0;
}
