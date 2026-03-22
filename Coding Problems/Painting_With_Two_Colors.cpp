// #include <bits/stdc++.h>
// using namespace std;
// int main() {
    
//     int t;
//     if (!(cin >> t)) return 0;
//     while (t--) {
//         long long n, a, b;
//         cin >> n >> a >> b;
        
//         if ((n - b) % 2 != 0) {
//             cout << "NO\n";
//             continue;
//         }
        
//         if ((n - a) % 2 == 0) {
//             cout << "YES\n";
//             continue;
//         }
        
//         if (b >= 2) cout << "YES\n";
//         else cout << "NO\n";
//     }
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;
int main() {

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n, a, b;
        cin >> n >> a >> b;
        
        if ((n - b) % 2 != 0) {
            cout << "NO\n";
            continue;
        }
       
        if (a <= b) {
            cout << "YES\n";
            continue;
        }
        
        if ((a - b) % 2 == 0) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}

