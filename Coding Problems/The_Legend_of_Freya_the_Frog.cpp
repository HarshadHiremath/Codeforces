// Harshad Hiremath
#include<bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin>>tc;
     while(tc--)
     {
          int a,b,c;
          cin>>a>>b>>c;

          // int x=0,y=0,count=0;
          // int flag=1;
          // while(x!=a || y!=b)
          // {
          //      if(flag)
          //      {
          //           if(x<a) x+=c;
          //           if(x>a) x=a;
          //           flag=0;
          //      }
          //      else
          //      {
          //           if(y<b) y+=c;
          //           if(y>b) y=b;
          //           flag=1;
          //      }
          //      count++;
          // }

          int mini=min(a,b);
          int maxi=max(a,b);
          int count=0;                        
          int temp;
          if(mini%c==0)            
          {
               temp=mini/c;
               count+=temp*2;      
               maxi-=mini;
          }
          else
          {
               if(mini>=c)
               {
                    temp=mini/c;
                    count+=temp*2;
                    count++;
                    maxi-=mini-(mini%c);
                    count-=1;
               }
               else count++;
          }

          if(maxi%c==0)
          {
               temp=maxi/c;
               count+=temp*2;
          }
          else
          {
               if(maxi>=c)
               {
                    temp=maxi/c;
                    count+=temp*2;
                    count+=2;
               }
               else 
               count+=2;
          }

          cout<<count<<endl;
     }
}

