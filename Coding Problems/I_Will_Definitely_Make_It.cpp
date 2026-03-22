#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<ll>
#define pb push_back

void solve(){
    ll n,k;
    cin >> n >> k; 
    vll arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int start = arr[k-1];
    sort(arr.begin(),arr.end());
    for(int i = 0; i < n; i++){
        if(arr[i] == start){
            k = i;
        }
    }
    bool flag = false;
    int lev  = 0;
    for(int i = k; i < n-1; i++){
        lev += abs(arr[i]-arr[i+1]);
        if(lev > arr[i]){
            flag = 1;
            break;
        }
    }

    if(flag){
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
    }

}

int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        solve();
    }
    return 0;
}