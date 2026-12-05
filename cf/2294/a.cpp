#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;

int n;
string s;

inline void _solv() {
    cin >> n >> s;
    s = " " + s;

    bool flg = false;
    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (flg == false && s[i] == s[1]) cnt++;
        else flg = true;
    }
    printf("%d\n", cnt);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}
