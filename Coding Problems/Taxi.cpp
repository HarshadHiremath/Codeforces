//Code - Harshad Hiremath 
#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin >> n;
     int a = 0, b = 0, c = 0, d = 0;
     int count = 0;

     for (int i = 0; i < n; i++)
     {
          int temp;
          cin >> temp;
          if (temp == 1)
               a++;
          else if (temp == 2)
               b++;
          else if (temp == 3)
               c++;
          else
               d++;
     }

     //for d:
     count=d;

     //for c:
     int mini=min(a,c);
     count+=mini;
     a-=mini;
     c-=mini;
     count+=c;
     
     //for b:
     if(b%2==0)
     {
          count+=(b/2);
          b=0;
     }
     else
     {
          count+=(b/2);
          b=1;
     }


     

     //for a:
     int last=(b*2)+a;

     //cout<<"debug last:"<<last<<endl;

     if(last<=4 && last>0)
     {
          count++;
     }
     else if(last%4==0)
     {
          count+=(last/4);
     }
     else
     {
          count+=(last/4);
          count++;
     }

     cout<<count;

}