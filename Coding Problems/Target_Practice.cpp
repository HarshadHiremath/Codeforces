#include <bits/stdc++.h>
using namespace std;

int point1(vector<vector<char>> &dot) {
    int point = 0;
    for (int i = 0; i < 10; i++) {
        if (dot[0][i] == 'X') {
            dot[0][i] = '.';
            point += 1;
        }
        if (dot[9][i] == 'X') {
            dot[9][i] = '.';
            point += 1;
        }
        if (dot[i][0] == 'X') {
            dot[i][0] = '.';
            point += 1;
        }
        if (dot[i][9] == 'X') {
            dot[i][9] = '.';
            point += 1;
        }
    }
    return point;
}

int point2(vector<vector<char>> &dot) {
    int point = 0;
    for (int i = 0; i < 10; i++) {
        if (dot[1][i] == 'X') {
            dot[1][i] = '.';
            point += 2;
        }
        if (dot[8][i] == 'X') {
            dot[8][i] = '.';
            point += 2;
        }
        if (dot[i][1] == 'X') {
            dot[i][1] = '.';
            point += 2;
        }
        if (dot[i][8] == 'X') {
            dot[i][8] = '.';
            point += 2;
        }
    }
    return point;
}

int point3(vector<vector<char>> &dot) {
    int point = 0;
    for (int i = 0; i < 10; i++) {
        if (dot[2][i] == 'X') {
            dot[2][i] = '.';
            point += 3;
        }
        if (dot[7][i] == 'X') {
            dot[7][i] = '.';
            point += 3;
        }
        if (dot[i][2] == 'X') {
            dot[i][2] = '.';
            point += 3;
        }
        if (dot[i][7] == 'X') {
            dot[i][7] = '.';
            point += 3;
        }
    }
    return point;
}

int point4(vector<vector<char>> &dot) {
    int point = 0;
    for (int i = 0; i < 10; i++) {
        if (dot[3][i] == 'X') {
            dot[3][i] = '.';
            point += 4;
        }
        if (dot[6][i] == 'X') {
            dot[6][i] = '.';
            point += 4;
        }
        if (dot[i][3] == 'X') {
            dot[i][3] = '.';
            point += 4;
        }
        if (dot[i][6] == 'X') {
            dot[i][6] = '.';
            point += 4;
        }
    }
    return point;
}

int point5(vector<vector<char>> &dot) {
    int point = 0;
    for (int i = 0; i < 10; i++) {
        if (dot[4][i] == 'X') {
            dot[4][i] = '.';
            point += 5;
        }
        if (dot[5][i] == 'X') {
            dot[5][i] = '.';
            point += 5;
        }
        if (dot[i][4] == 'X') {
            dot[i][4] = '.';
            point += 5;
        }
        if (dot[i][5] == 'X') {
            dot[i][5] = '.';
            point += 5;
        }
    }
    return point;
}

int main() {
    int tc;
    cin >> tc;
    while (tc--) {
        vector<vector<char>> dot(10, vector<char>(10));
        for (int i = 0; i < 10; i++) {
            for (int j = 0; j < 10; j++) {
                cin >> dot[i][j];
            }
        }
        int point = 0;
        point += point1(dot);
        point += point2(dot);
        point += point3(dot);
        point += point4(dot);
        point += point5(dot);

        cout << point << endl;
    }
}
