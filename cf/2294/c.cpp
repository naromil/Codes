#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 3e5 + 35;
int n, a[kn];
ll sum[kn];
unordered_map<ll, int> mp;

inline void _solv() {
    cin >> n;
    mp.clear();
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i-1] + a[i];
        if (i < n) mp[sum[i]]++;
    }
    ll ans = 0;
    for (int i = 1; i <= n - 2; i++) {
        mp[sum[i]]--;
        ll a = sum[i], c = sum[n], no = a * c + a, de = a + 1;
        if (de == 0 && no == 0) {
            ans += n - i - 1;
            // printf("%d: %d\n", i, n - i - 1);
            continue;
        }
        else if (de == 0 || no % de != 0) continue;
        ll w = no / de;
        ans += mp[w];
        // printf("%d: %d\n", i, mp[w]);
    }
    printf("%lld\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}
