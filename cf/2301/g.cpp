#include <bits/stdc++.h>
#define emp emplace_back
using namespace std;
using ll = long long;
const int kn = 2e5 + 25;
int n, a[kn], b[kn], ra[kn], rb[kn];

vector<int> pr;
int mu[kn];
inline void sieve() {
    vector<bool> vis(n + 1);
    pr.clear();
    vis[1] = true;
    mu[1] = 1;
    for (int i = 2; i <= n; i++) {
        if (!vis[i]){
            pr.emp(i);
            mu[i] = -1;
        }
        for (int j : pr) {
            if (1ll * i * j > n) break;
            vis[i * j] = true;
            if (i % j == 0){
                mu[i * j] = 0;
                break;
            }
            else mu[i * j] = -mu[i];
        }
    }
}

struct Prio {
    int x;
    bool operator < (const Prio &v) const { return rb[x] > rb[v.x]; }
};
vector<int> c[kn];
int in[kn], ta[kn];
inline void toposort() {
    priority_queue<Prio> pq;
    int tat = 0;
    for (int i = 1; i <= n; i++) {
        if (in[i] == 0) pq.push({i});
    }
    while (!pq.empty()) {
        int u = pq.top().x; pq.pop();
        ta[++tat] = u;
        for (auto v : c[u]) {
            if (--in[v] == 0) pq.push({v});
        }
    }
}

int tr[kn];
inline int lb(int x) { return -x & x; }
inline void upd(int x, int w) {
    for (; x <= n; x += lb(x)) tr[x] += w;
}
inline int qry(int x) {
    int re = 0;
    for (; x; x -= lb(x)) re += tr[x];
    return re;
}
inline ll inverse_pairs(const vector<int> &e) {
    ll re = 0;
    for (int x : e) {
        re += qry(n) - qry(x);
        upd(x, 1);
    }
    for (int x : e) upd(x, -1);
    return re;
}

int rk[kn];
inline void _solv() {
    cin >> n;
    for (int i = 0; i <= n; i++){
        c[i].clear();
        in[i] = 0;
    }
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        ra[a[i]] = i;
    }
    for (int i = 1; i <= n; i++){
        cin >> b[i];
        rb[b[i]] = i;
    }

    for (int k = 2; k <= n; k++) {
        vector<int> e;
        for (int i = k; i <= n; i += k) e.emp(i);
        sort(e.begin(), e.end(), [](int x, int y) { return ra[x] < ra[y]; });
        for (int i = 1; i < e.size(); i++) {
            in[e[i]]++;
            c[e[i-1]].emp(e[i]);
        }
    }
    toposort();
    for (int i = 1; i <= n; i++) {
        rk[ta[i]] = i;
    }

    sieve();
    ll sum = 0;
    for (int k = 1; k <= n; k++) {
        vector<int> e;
        for (int i = k; i <= n; i += k) e.emp(i);
        sort(e.begin(), e.end(), [](int x, int y) { return rb[x] < rb[y]; });
        for (int i = 0; i < e.size(); i++) e[i] = rk[e[i]];
        ll re = inverse_pairs(e);
        sum += mu[k] * re;
    }
    if (sum == 0) printf("YES\n");
    else printf("NO\n");
}
signed main() {
    cin.tie(0)->ios::sync_with_stdio(false);
    int T; cin >> T;
    while (T--) _solv();
    return 0;
}
