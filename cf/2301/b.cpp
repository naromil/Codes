#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
int n, m, x, y;

inline void _solv() {
    cin >> n >> m >> x >> y;
    if (x == 1 || x == n || y == 1 || y == m) printf("Alice\n");
    else printf(n * m % 2 == 0 ? "Alice\n" : "Bob\n");
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}

