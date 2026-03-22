#include <bits/stdc++.h>
using namespace std;
#define ll long long

class Casino {
public:
    ll minCoins, maxCoins, reward;  
};

bool compare(Casino& a, Casino& b) {
    return a.minCoins < b.minCoins;
}

void solve() {
    ll numCasinos, initialCoins;
    cin >> numCasinos >> initialCoins;
    
    vector<Casino> gamblingHouses(numCasinos);
    for (ll i = 0; i < numCasinos; i++) {
        cin >> gamblingHouses[i].minCoins >> gamblingHouses[i].maxCoins >> gamblingHouses[i].reward;
    }

    sort(gamblingHouses.begin(), gamblingHouses.end(), compare);

    ll currentCoins = initialCoins;
    for (int i = 0; i < numCasinos; i++) {
        if (gamblingHouses[i].minCoins <= currentCoins) {
            currentCoins = max(gamblingHouses[i].reward, currentCoins);
        }
    }
 
    cout << currentCoins << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int testCases;
    cin >> testCases;
    while (testCases--) {
        solve();
    }
    return 0;
}