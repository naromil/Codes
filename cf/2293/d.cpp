#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 3e5 + 35, mod = 998244353;
int n, a[kn];
ll jc[kn];
map<int, int> cnt;

inline void _solv() {
    cin >> n;
    jc[0] = 1;
    for (int i = 1; i <= n; i++) {
        jc[i] = jc[i - 1] * i % mod;
    }
    cnt.clear();
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        cnt[a[i]]++;
    }
    ll sum = 0;
    for (auto x : cnt) {
        sum = (sum + x.second * (x.second - 1ll)) % mod;
    }
    ll ans = n * jc[n] % mod;
    ans = (ans - jc[n - 1] * sum % mod + mod) % mod;
    printf("%lld\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}
