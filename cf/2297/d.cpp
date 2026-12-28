#include <bits/stdc++.h>
#define emp emplace_back
#define MODE true
using namespace std;
using ll = long long;
const int kn = 2e5 + 25;
int n, m, a[kn];
int exgcd(int a, int b, int& x, int& y) {
    if (!b) { x = 1; y = 0; return a; }
    int d = exgcd(b, a % b, y, x);
    y -= a / b * x;
    return d;
}
int inv(int a, int p) {
    int x, y;
    exgcd(a, p, x, y);
    return (x % p + p) % p;
}

inline void _solv() {
    cin >> n >> m;
    if (n == 1) {
        int x; cin >> x;
        printf("%d\n", x);
        if (MODE) printf("0\n");
        return;
    }
    int x, y;
    int g = exgcd(n - 1, m, x, y), sum = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum = (sum + a[i]) % m;
    }
    int l = m - g + sum % g;
    printf("%lld\n", 1ll * (n - 1) * (m - 1) + l);
    if (MODE) {
        a[1] = (a[1] + m - 1 - l) % m;
        int r = 1ll * (l - sum) / g * inv((n - 1) / g, m / g) % (m / g);
        for (int i = 1; i <= n; i++) {
            printf("%d ", (a[i] + r) % m);
        }
        printf("\n");
    }
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}
