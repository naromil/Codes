#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 5e5 + 55;
int n, m;
ll h[kn];
string a[kn];
vector<ll> v0, v1;
mt19937_64 rnd(time(0));

inline ll calc(vector<ll>& v) {
    ll re = 0;
    sort(v.begin(), v.end());
    int l = -1;
    for (int i = 0; i < v.size(); i++) {
        if (i == v.size() - 1 || v[i] != v[i + 1]) {
            re += 1ll * (i - l) * (i - l - 1);
            l = i;
        }
    }
    return re >> 1;
}

inline void _solv() {
    cin >> n >> m;
    for (int i = 0; i <= m; i++) {
        h[i] = rnd();
    }
    shuffle(h + 0, h + m + 1, rnd);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        a[i] = a[i] + '0';
        for (int j = m; j >= 1; j--) {
            a[i][j] = (a[i][j] != a[i][j-1]) ? '1' : '0';
        }
        ll id = 0;
        for (int j = 0; j <= m; j++) {
            if (a[i][j] == '1') id ^= h[j];
        }
        for (int j = 0; j <= m; j++) {
            ll nid = id ^ h[j];
            v0.emp(nid);
        }
        v1.emp(id);
    }
    ll ans = (calc(v0) - calc(v1) * (m + 1)) >> 1;
    printf("%lld\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T = 1;
    while (T--) _solv();
    return 0;
}
