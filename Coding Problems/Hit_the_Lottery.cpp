#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n, ans = 0;
     int a[] = {100, 20, 10, 5, 1};
     cin >> n;
     for (int i : a)
     {
          cout<<"i="<<i<<" ";
          ans = ans + n / i;
           cout<<"ans="<<ans<<" ";
          n = n % i;
          cout<<"n="<<n<<"\n";
     }
     cout << ans << endl;
     return 0;
}