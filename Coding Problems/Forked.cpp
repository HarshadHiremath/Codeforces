// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
int main()
{
   int tc;
   cin >> tc;
   while (tc--)
   {
      int a, b;
      cin >> a >> b;

      int kx, ky;
      cin >> kx >> ky;

      int qx, qy;
      cin >> qx >> qy;

      int count = 0;

      vector<pair<int,int>> co={
         {a,b}, {-a,-b}, {a,-b}, {-a,b},
         {b,a}, {-b,-a}, {b,-a}, {-b,a}
      };

      set<pair<int,int>> s1,s2;

      for(int i=0;i<co.size();i++)
      {
         s1.insert({co[i].first + kx, co[i].second+ky});
      }

      for(int i=0;i<co.size();i++)
      {
         s2.insert({co[i].first + qx, co[i].second + qy});   
      }
      
      map<pair<int,int>,int> mp;

      for(auto i:s1)
      {
         mp[i]++;
      }
      for(auto i:s2)
      {
         mp[i]++;
      }

      for(auto i:mp)
      {
         if(i.second==2) count++;
      }

      cout << count << endl;
   }
}



// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin>>tc;
    while(tc--)
    {
        
    }
}