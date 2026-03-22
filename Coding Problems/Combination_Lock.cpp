//Harshad Hiremath
#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        if(n % 2 == 0)
        {
            cout << -1 << "\n";
        } else 
        {
            for(int i = 1; i <= n; i++)
            {
                int val = (2 * i) % n;
                if(val == 0) 
                    val = n;
                cout << val << (i == n ? "\n" : " ");
            }
        }
    }
    return 0;
}
