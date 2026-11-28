#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

bool alli(const vector<int>& lit) {
    for (int x : lit) {
        if (x == 0) return false;
    }
    return true;
}

void lightRange(vector<int>& lit, int ind, int n) {
    if (ind - 1 >= 0) lit[ind - 1] = 1;
    lit[ind] = 1;
    if (ind + 1 < n) lit[ind + 1] = 1;
}

int f(int ind, int truck, vector<int> lit, const string& s, int n) {
    if (ind >= n) {
        return alli(lit) ? 0 : INF;
    }

    int ans = INF;

    // 1. Place a lamp (costs 1, only allowed on 'L')
    if (s[ind] == 'L') {
        vector<int> nextLit = lit;
        lightRange(nextLit, ind, n);
        ans = min(ans, 1 + f(ind + 1, truck, nextLit, s, n));
    }

    // 2. Place the generator truck (costs 0, allowed on 'L' or 'D' if available)
    if (truck > 0) {
        vector<int> nextLit = lit;
        lightRange(nextLit, ind, n);
        ans = min(ans, f(ind + 1, 0, nextLit, s, n));
    }

    // 3. Place nothing at ind
    ans = min(ans, f(ind + 1, truck, lit, s, n));

    return ans;
}

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<int> lit(n, 0);
    int res = f(0, 1, lit, s, n);
    cout << (res >= 1e8 ? -1 : res) << endl;

    return 0;
}

/*
1
L

6
LLDDLL

9
LLLDDDLLL
*/