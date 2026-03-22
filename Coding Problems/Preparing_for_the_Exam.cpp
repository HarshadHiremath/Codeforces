// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int n,m,k;
          cin>>n>>m>>k;

          vector<int> mlist(m);
          for(int i=0;i<m;i++) cin>>mlist[i];

          vector<int> klist(k);
          for(int i=0;i<k;i++) cin>>klist[i];


          //Solve....
          vector<int> list(2);
          int j=1,i=0;
          while(j<=n)
          {
               if(j==klist[i])
               {
                    j++;
                    i++;
               }
               else if(j<klist[i])
               {
                    list.push_back(j);
                    j++;
               }
               if(list.size()>2) break;
          }

          if(list.size()==1)
          {
               string str="";
               for (int j = 0; j < m; j++)
               {
                    if(list[0]==mlist[j]) str+="1";
                    else str+="0";
               }
               cout<<str<<endl;
               
          }
          else if(list.size()==0)
          {
               string str(m,'1');
               cout<<str<<endl;
          }
          else
          {
               string str(m,'0');
               cout<<str<<endl;
          }

     }
}

