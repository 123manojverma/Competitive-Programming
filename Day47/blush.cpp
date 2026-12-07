#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll a, x, k;
        cin >> a >> x >> k;
        ll n = k + 1, S = 0, R = 0;
        for (int j = 1;; j++) {
            ll c = (1LL << (j - 1)) - x;
            if (c <= 0 || S + c * n < a) {
                S += c * n;
                R += n;
            } else {
                R += min(n, (a - S - 1) / c);
                break;
            }
        }
        cout << a + R * x << '\n';
    }
}