#include <bits/stdc++.h>
using namespace std;

int main() {
   
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        
        vector<vector<int>> positions(n + 1);
        for (int i = 0; i < n; i++) {
            if (a[i] <= n) {
                positions[a[i]].push_back(i);
            }
        }
        
        vector<int> dp(n + 1, 0);
        
        for (int i = 0; i < n; i++) {
            dp[i + 1] = dp[i]; 
            
            int v = a[i];
            if (v > n) continue;
            
            
            auto& pos_list = positions[v];
            int count = upper_bound(pos_list.begin(), pos_list.end(), i) - pos_list.begin();
            
            if (count >= v) {
                
                int block_start_idx = count - v;
                int start_pos = pos_list[block_start_idx];
                dp[i + 1] = max(dp[i + 1], dp[start_pos] + v);
            }
        }
        
        cout << dp[n] << "\n";
    }
    
    return 0;
}
