#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);  // Fast I/O
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        
        vector<int> color(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> color[i];
        }
        
        vector<vector<pair<int, int>>> adj(n + 1);
        for (int i = 0; i < n - 1; i++) {
            int u, v, c;
            cin >> u >> v >> c;
            adj[u].emplace_back(v, c);
            adj[v].emplace_back(u, c); 
        }
        
        long long totalCost = 0;
        for (int i = 1; i <= n; i++) {
            for (const auto& edge : adj[i]) {
                int j = edge.first;
                int c = edge.second;
                
                if (i < j && color[i] != color[j]) {
                    totalCost += c;
                }
            }
        }
        
       
        while (q--) {
            int v, x;
            cin >> v >> x; 
            
          
            for (const auto& edge : adj[v]) {
                int j = edge.first;
                int c = edge.second;
                if (color[v] != color[j]) {
                    totalCost -= c;
                }
            }
            
            
            color[v] = x;
            
           
            for (const auto& edge : adj[v]) {
                int j = edge.first;
                int c = edge.second;
                if (color[v] != color[j]) {
                    totalCost += c;
                }
            }
            
            cout << totalCost << '\n';  
        }
    }
    return 0;
}