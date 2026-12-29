#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 2e5 + 25;
int n, m, a[kn], dis[kn];
bool vis[kn];
vector<int> c[kn];

inline void bfs(int o) {
    for (int i = 1; i <= n + 1; i++) {
        dis[i] = 2e9;
        vis[i] = false;
    }
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
    dis[o] = 0;
    q.push({dis[o], o});
    while (!q.empty()) {
        int u = q.top().second; q.pop();
        for (auto v : c[u]) {
            if (dis[v] > dis[u] + 1 && dis[v] > a[v]) {
                dis[v] = max(dis[u] + 1, a[v]);
                q.push({dis[v], v});
            }
        }
    }
}
inline void _solv() {
    cin >> n >> m;
    for (int i = 0; i <= n + 1; i++) c[i].clear();
    int mx = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    for (int i = 1; i <= n; i++) {
        if (a[i] == mx) c[n + 1].emp(i);
        a[i] = mx - a[i] + 1;
    }
    for (int i = 1; i <= m; i++) {
        int x, y; cin >> x >> y;
        c[x].emp(y);
        c[y].emp(x);
    }
    bfs(n + 1);
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans = max(ans, dis[i] - 1);
    }
    printf("%d\n", ans);
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
}

