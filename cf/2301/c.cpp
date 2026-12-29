#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 2e5 + 25;
int n, m, a[kn];

int dfs(int k, int l, int r) {
    if (r - l + 1 < m) return 1e9;
    else if (k == -1) {
        int s0 = 2147483647, s1 = 0;
        for (int i = l; i < l + m; i++) {
            s0 &= a[i];
            s1 |= a[i];
        }
        return s1 - s0;
    }
    int j = l - 1;
    for (int i = l; i <= r; i++) {
        if ((a[i] >> k & 1) == 0) swap(a[i], a[++j]);
    }
    if (j - l + 1 >= m || r - j >= m) {
        return min(dfs(k - 1, l, j), dfs(k - 1, j + 1, r));
    }
    else {
        return dfs(k - 1, l, r);
    }
}
inline void _solv() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    printf("%d\n", dfs(29, 1, n));
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}

