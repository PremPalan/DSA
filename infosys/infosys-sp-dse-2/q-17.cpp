#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> s;
unordered_map<long long, int> memo;

long long makeKey(int mask, int capUsed, int diff) {
    // Offset diff so negative values map cleanly into positive integers
    long long shiftedDiff = (long long)diff + 1000000LL;
    return (((long long)mask << 25) | ((long long)capUsed << 24) | shiftedDiff);
}

int solve(int mask, int capUsed, int diff) {
    // All n kids have joined the rope
    if (mask == (1 << n) - 1) {
        // Captain must have been appointed; if not, this path is invalid
        return (capUsed == 1) ? abs(diff) : (int)1e9;
    }

    long long key = makeKey(mask, capUsed, diff);
    auto it = memo.find(key);
    if (it != memo.end()) return it->second;

    int ans = (int)1e9;

    for (int i = 0; i < n; i++) {
        if (mask & (1 << i)) continue; // kid i already joined

        int nextMask = mask | (1 << i);

        // Try kid i as a normal member (strength = s[i]) and, if unused, as captain (strength = 2 * s[i])
        for (int asCap = 0; asCap <= 1; asCap++) {
            if (asCap == 1 && capUsed == 1) continue;

            int val = (asCap == 1) ? 2 * s[i] : s[i];
            int nextCap = capUsed | asCap;

            if (diff == 0) {
                // Equal strengths: can join left (+val) or right (-val)
                ans = min(ans, solve(nextMask, nextCap, val));
                ans = min(ans, solve(nextMask, nextCap, -val));
            } else if (diff > 0) {
                // Left > Right: must join Right (strictly smaller)
                ans = min(ans, solve(nextMask, nextCap, diff - val));
            } else {
                // Right > Left: must join Left (strictly smaller)
                ans = min(ans, solve(nextMask, nextCap, diff + val));
            }
        }
    }

    return memo[key] = ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> n)) return 0;
    s.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> s[i];
    }

    memo.clear();
    int res = solve(0, 0, 0);
    cout << (res >= (int)1e8 ? -1 : res) << "\n";
    return 0;
}