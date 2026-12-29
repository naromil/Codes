#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 308;
int n, a[kn], vis[kn];

inline void _solv() {
    cin >> n;
    for (int i = 0; i <= 300; i++) vis[i] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        for (int j = 1; j <= i; j++) {
            vis[a[i] + a[j]] = 1;
        }
    }

    int ans = 0;
    for (int i = n; i >= 1; i--) {
        if (vis[a[i]]) ans++;
    }
    printf("%d\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}
