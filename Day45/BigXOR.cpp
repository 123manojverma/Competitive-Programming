#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int x = 0;
        for(int i = 1; i <= n; ++i) x ^= i;
        vector<int> ans(n + 1);
        int k = 0;
        while((1 << k) <= n) k++;
        for(int i = k; i > 0; --i) {
            if(!(x & (1 << i))) {
                x ^= (1 << (i - 1));
                ans[(1 << (i - 1))] = 1;
            }
        }
        for(int i = 1; i <= n; ++i) cout << ans[i] << ' ';
        cout << '\n';
    }
    return 0;
}