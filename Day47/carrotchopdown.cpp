#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int N, M;
    cin >> N >> M;

    vector<int> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    vector<int> sf(M + 2);
    for (int i = 0; i < N; ++i) {
        sf[A[i]] += 1;
    }

    for (int i = M; i >= 1; --i) {
        sf[i - 1] += sf[i];
    }

    ll ans = 0;
    for (int x = 1; x <= M; ++x) {
        ll now = sf[x];
        if (x * 2 <= M) now += sf[2 * x] - sf[2 * x + 1];
        ans = max(ans, now);
    }
    cout << ans << '\n';
    
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1; cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}