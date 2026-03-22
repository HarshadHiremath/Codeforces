#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin >> n;
     vector<int> v(n);

     for (int i = 0; i < n; i++)
     {
          cin >> v[i];
     }
     int result = 0;
     int count = 0;;
     int flag = 1;
     for (int i = 0; i < n - 1; i++)
     {
          if (v[i] <= v[i + 1])
          {
               count++;
               flag = 1;
          }
          else
          {
               flag = 0;
               count++;
               result = max(result, count);
               count = 0;
          }
     }
     if (flag)
     {
          count++;
          result = max(result, count);
     }

     cout << result;
}