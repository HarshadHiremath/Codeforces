// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n;
          cin>>n;

          vector<int> a(n),b(n);
          for(int i=0;i<n;i++) cin>>a[i];
          for(int i=0;i<n;i++) cin>>b[i];

          set<int> setA;
          for(int i:a) setA.insert(i);

          set<int> setB;
          for(int i:b) setB.insert(i);

          if((setA.size()>=2 && setB.size()>=2) || (setA.size()>=3 || setB.size()>=3))
               cout<<"YES"<<endl;
          else cout<<"NO"<<endl;

     }
}