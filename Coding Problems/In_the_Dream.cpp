#include <bits/stdc++.h>
using namespace std;

bool possible(int x, int y) {
    if (x < 0 || y < 0) return false;
    int mn = min(x, y), mx = max(x, y);
    return mx <= 2 * (mn + 1);
}

int main() {
    
    int testCases;
if (!(cin >> testCases)) return 0;
while (testCases--) {
    int startLeft, startRight, endLeft, endRight;
    cin >> startLeft >> startRight >> endLeft >> endRight;

    if (endLeft < startLeft || endRight < startRight) {
        cout << "NO\n";
        continue;
    }

    int firstPartLeft = startLeft, firstPartRight = startRight;
    int secondPartLeft = endLeft - startLeft, secondPartRight = endRight - startRight;

    if (possible(firstPartLeft, firstPartRight) &&
        possible(secondPartLeft, secondPartRight))
        cout << "YES\n";
    else
        cout << "NO\n";
}
return 0;
}
