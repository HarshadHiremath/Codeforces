#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    const int W = 100;              // we only need to consider windows up to length 100
    while(T--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int &x : a) 
            cin >> x;

        int ans = 0;

        // For each starting index i...
        for(int i = 0; i < n; i++){
            multiset<int> low, high;
            int minv = INT_MAX;

            // Extend the window to the right up to length W
            for(int j = i; j < n && j < i + W; j++){
                int x = a[j];
                minv = min(minv, x);

                // 1) Insert x into one of the two heaps:
                if(low.empty() || x <= *prev(low.end()))
                    low.insert(x);
                else
                    high.insert(x);

                // 2) Rebalance so |low| == |high| or |low| == |high|+1
                if((int)low.size() > (int)high.size() + 1){
                    // move the largest of low into high
                    auto it = prev(low.end());
                    high.insert(*it);
                    low.erase(it);
                }
                else if((int)low.size() < (int)high.size()){
                    // move the smallest of high into low
                    auto it = high.begin();
                    low.insert(*it);
                    high.erase(it);
                }

                // 3) median is the largest in low
                int med = *prev(low.end());
                ans = max(ans, med - minv);
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
