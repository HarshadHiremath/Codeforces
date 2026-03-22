#include <bits/stdc++.h>
using namespace std;
/*
string convertTime(string& time24) {
    int hour = stoi(time24.substr(0, 2));
    int minute = stoi(time24.substr(3, 2));
    string period = (hour < 12) ? "AM" : "PM";

    if (hour == 0) {
        hour = 12;
    } else if (hour > 12) {
        hour -= 12;
    }
    
    string hourStr = (hour < 10) ? "0" + to_string(hour) : to_string(hour);
    return hourStr + ":" + time24.substr(3, 2) + " " + period;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        string time24;
        cin >> time24;
        cout << convertTime(time24) << endl;
    }
    return 0;
}
*/

int main()
{
    int op;
    cin>>op;
    while(op--)
    {
        string s;
        cin>>s;
        string h=s.substr(0,2);
        string m=s.substr(3,2);
        int hour=stoi(h);
        string day;
        if(hour>12)
        {
            hour=hour-12;
            day="PM";
        }
        else if(hour==12)
        {
            day="PM";
        }
        else if(hour==0)
        {
            hour=12;
            day="AM";
        }
        else
        {
            day="AM";
        }
        string hat=to_string(hour);
        if(hat.size()==1)
        {
            hat="0"+hat;
        }
        cout<<hat+":"+m+" "+day<<endl;
    }
}