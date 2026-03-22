// Harshad Hiremath
#include <bits/stdc++.h>
using namespace std;
int main()
{
     int tc;
     cin >> tc;
     while (tc--)
     {
          int a1, b1, a2, b2;
          cin >> a1 >> a2 >> b1 >> b2;
          int winCount = 0;
          if ((a1 >= b1 && a2 > b2) || (a1 >= b1 && a2 >= b2))
               winCount++;
          if ((a1 >= b2 && a2 > b1) || (a1 > b2 && a2 >= b1))
               winCount++;
          if ((a2 >= b2 && a1 > b1) || (a2 > b2 && a1 >= b1))
               winCount++;
          if ((a2 >= b1 && a1 > b2) || (a2 > b1 && a1 >= b2))
               winCount++;
          if(a1==b1==a2==b2)
               winCount=0;
          cout << winCount << endl;
     }
}