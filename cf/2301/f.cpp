#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 2027, mod = 998244353;
int n, m, k;
ll f[kn][kn];

inline void _solv() {
    cin >> n >> k >> m;
    for (int i = 0; i <= k; i++) {
        for (int j = 0; j <= n; j++) f[i][j] = 0;
    }
    f[0][0] = 1;
    for (int i = 0; i <= k; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= n) f[i][j+1] = (f[i][j+1] + f[i][j]) % mod;
            f[i+1][j] = (f[i+1][j] + f[i][j] * (m - min(i, n - 1 - j)) % mod) % mod;
        }
    }
    printf("%lld\n", f[k][n]);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}

