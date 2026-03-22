#include <bits/stdc++.h>
using namespace std;

int main() {
    int testCases; 
    if(!(cin >> testCases)) return 0;
    while (testCases--) {
        int employees; 
        cin >> employees;
        vector<vector<int>> hierarchy(employees+1);
        vector<int> salaryCount(employees+1, 0);

        for (int i = 0; i < employees-1; ++i) {
            int emp1, emp2; 
            cin >> emp1 >> emp2;
            hierarchy[emp1].push_back(emp2);
            hierarchy[emp2].push_back(emp1);
            salaryCount[emp1]++; 
            salaryCount[emp2]++;
        }

        bool linearChain = true;
        for (int i = 1; i <= employees; ++i) 
            if (salaryCount[i] > 2) { 
                linearChain = false; 
                break; 
            }
        if (linearChain) {
            cout << -1 << '\n';
            continue;
        }

        int manager = -1;
        for (int i = 1; i <= employees; ++i) 
            if (salaryCount[i] >= 3) { 
                manager = i; 
                break; 
            }

        int junior = -1, senior = -1;

        for (int emp : hierarchy[manager]) 
            if (salaryCount[emp] >= 3) { 
                junior = emp; 
                break; 
            }

        if (junior != -1) {
            for (int emp : hierarchy[manager]) 
                if (emp != junior && salaryCount[emp] == 1) { 
                    senior = emp; 
                    break; 
                }
            if (senior == -1) {
                for (int emp : hierarchy[manager]) 
                    if (emp != junior) { 
                        senior = emp; 
                        break; 
                    }
            }
            cout << senior << ' ' << manager << ' ' << junior << '\n';
            continue;
        }

        for (int emp : hierarchy[manager]) 
            if (salaryCount[emp] == 1) { 
                junior = emp; 
                break; 
            }
        if (junior == -1) junior = hierarchy[manager][0];

        for (int emp : hierarchy[manager]) 
            if (emp != junior) { 
                senior = emp; 
                break; 
            }

        cout << senior << ' ' << manager << ' ' << junior << '\n';
    }
    return 0;
}
