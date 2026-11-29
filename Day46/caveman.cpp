#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> deg(n, 0);
        while (m--) {
            int u, v;
            cin >> u >> v;
            deg[u - 1]++;
            deg[v - 1]++;
        }

        bool has_isolated = false;
        int non_leaf_cnt = 0, center = -1;
        
        for (int i = 0; i < n; i++) {
            if (deg[i] == 0) {
                has_isolated = true;
            }
            if (deg[i] != 1) {
                non_leaf_cnt++;
                center = i;
            }
        }

        if (has_isolated) {
            cout << "Brain Melt\n";
        } else if (non_leaf_cnt == 1 && deg[center] == n - 1) {
            cout << 2 << '\n';
        } else {
            cout << "Many\n";
        }
    }
    return 0;
}