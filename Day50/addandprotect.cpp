#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, m;
    cin >> n >> m;

    long long sum_a = 0;
    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        sum_a += x;
    }

    long long g = __gcd(n - 1, m);
    long long max_sum = n * (m - 1);

    long long ans = max_sum - ((max_sum - sum_a) % g);
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}