#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 2e5 + 25;
int n, m, a[kn], b[kn];

inline void _solv() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= m; i++) cin >> b[i];
    sort(a + 1, a + n + 1, [](int x, int y) { return x > y; });
    sort(b + 1, b + m + 1, [](int x, int y) { return x > y; });
    ll ans = -1e18, sum = 0;
    for (int i = 1; i <= min(n, m); i++) {
        sum += (a[i] + b[i]) * 2ll;
        ans = max(ans, sum - min(a[i], b[i]));
        if (i < n) ans = max(ans, sum + a[i + 1]);
        if (i < m) ans = max(ans, sum + b[i + 1]);
    }
    printf("%lld\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}

