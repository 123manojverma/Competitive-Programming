#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        int u = 0;
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            u |= a[i];
        }

        vector<int> dp(128, INF);
        dp[0] = 0;
        for(int v : a) {
            for(int m = 0; m < 128; m++) {
                dp[m | v] = min(dp[m | v], dp[m] + 1);
            }
        }

        int ans = 0;
        for(int b = 0; b < 7; b++) {
            int x = 0, cnt = 0;
            for(int v : a) {
                if((v >> b) & 1) {
                    x |= v;
                    cnt++;
                }
            }

            if(!cnt) continue;

            for(int m = 0; m < 128; m++) {
                if(dp[m] < INF && !((m >> b) & 1) && (((x | m) >> (b + 1)) == (u >> (b + 1)))) {
                    ans = max(ans, n - cnt - dp[m]);
                }
            }
        }

        cout << ans << '\n';
    }
    return 0;
}