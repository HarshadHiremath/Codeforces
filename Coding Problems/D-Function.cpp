#include <bits/stdc++.h>
using namespace std;

int count(int num)
{
     int sum = 0;
     while (num != 0)
     {
          int dig = num % 10;
          sum = sum + dig;
          num = num / 10;
     }
     return sum;
}
int main()
{
     int t;
     cin >> t;
     while (t--)
     {
          int l, r, k;
          cin >> l >> r >> k;
          vector<int> v;
          long long start = pow(10, l);
          long long end = pow(10, r);
          for (int i = start; i < end; i++)
          {
               if ((count(k * i)) == (k * count(i)))
               {
                    v.push_back(i);
               }
          }
          long long ans = (v.size())% 1000000007;
          cout << ans << endl;
     }
}