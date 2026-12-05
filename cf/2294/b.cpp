#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;

int n, m;

inline bool _solv() {
    cin >> n >> m;
    if ((m / 2) * 3 + (m & 1) > n) return false;
    if ((m / 2) * 5 + (m & 1) * 3 < n) return false;
    return true;
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) {
        if (_solv()) printf("YES\n");
        else printf("NO\n");
    }
    return 0;
}

