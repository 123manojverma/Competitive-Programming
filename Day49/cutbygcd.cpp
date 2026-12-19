#include<bits/stdc++.h>
using namespace std;

long long smallest_diff_power(long long p, long long g) {
    long long pw = p;
    while (g % p == 0) {
        g /= p;
        pw *= p;
    }
    return pw;
}

int main() {
    cin.tie(0); ios_base::sync_with_stdio(0);
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a == b) {
            cout << -1 << '\n';
            continue;
        }

        long long g = __gcd(a, b);
        long long ans = LLONG_MAX;

        for (long long x : {a / g, b / g}) {
            for (long long p = 2; p * p <= x; p++) {
                if (x % p == 0) {
                    ans = min(ans, smallest_diff_power(p, g));
                    while (x % p == 0) x /= p;
                }
            }
            if (x > 1) {
                ans = min(ans, smallest_diff_power(x, g));
            }
        }

        cout << ans << '\n';
    }
}
