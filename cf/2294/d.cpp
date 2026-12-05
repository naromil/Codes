#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 1e5 + 15;
int n, a[kn];
vector<int> b[128];

int dfs(int k) {
    if (k == 0) return 0;
    int mn = 1e9;
    for (int i = k; i != 0; i = (i - 1) & k) {
        if (!b[i].empty()) {
            mn = min(mn, dfs(k ^ i));
        }
    }
    return mn + 1;
}

inline void _solv() {
    cin >> n;
    for (int i = 0; i < 128; i++) b[i].clear();
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        for (int j = 0; j < 128; j++) {
            if ((a[i] & j) == j) b[j].emp(i);
        }
    }

    int ans = 0, mask = 0;
    for (int k = 6; k >= 0; k--) {
        if (b[1 << k].empty()) continue;
        int sum = 0;
        for (auto i : b[1 << k]) {
            sum |= a[i];
        }
        int len = b[1 << k].size() + dfs(mask ^ (sum & mask));
        ans = max(ans, n - len);
        mask |= 1 << k;
    }
    printf("%d\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}

