#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int mod = 998244353, mpr = 3;
vector<int> rp;

inline ll fpow(ll x, int y) {
    int re = 1;
    while (y > 0) {
        if (y & 1) re = re * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return re;
}

inline void ntt(int n, vector<ll>& a, bool op){

    for (int i = 0; i < n; i++) {
        if (i < rp[i]) swap(a[i], a[rp[i]]);
    }

    for (int m = 1; m < n; m <<= 1) {
        ll w0 = fpow(mpr, (mod - 1) / (m << 1));
        if (op) w0 = fpow(w0, mod - 2);

        for (int j = 0; j < n; j += (m << 1)) {
            ll w = 1;

            for (int i = j; i < j + m; i++, w = w * w0 % mod) {
                ll L = a[i], R = w * a[i + m] % mod;
                a[i] = (L + R) % mod;
                a[i + m] = (L - R + mod) % mod;
            }
        }
    }

    if (op) {
        int ninv = fpow(n, mod - 2);
        for (int i = 0; i < n; i++) {
            a[i] = a[i] * ninv % mod;
        }
    }
}

signed main(){
    cin.tie(0)->ios::sync_with_stdio(false);

    int N, M; cin >> N >> M;
	int n = 1 << (int) ceil(log2(N + M + 1));
	rp.resize(n);
    for (int i = 0; i < n; i++) {
        rp[i] = (rp[i >> 1] >> 1) | (i & 1) * (n >> 1);
    }

	vector<ll> a(n), b(n);
    for (int i = 0; i <= N; i++) cin >> a[i];
    for (int i = 0; i <= M; i++) cin >> b[i];
	ntt(n, a, 0);
	ntt(n, b, 0);
    for (int i = 0; i < n; i++) {
        a[i] = a[i] * b[i] % mod;
    }
	ntt(n, a, 1);

    for (int i = 0; i <= N + M; i++) {
        printf("%lld ", a[i]);
    }
	printf("\n");
	return 0;
}
