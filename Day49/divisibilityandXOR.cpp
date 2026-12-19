#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        if ((n + 1) < k)
        {
            cout << "NO\n";
            continue;
        }
        cout << "YES\n";
        cout << n + 1 << '\n';
        cout << 1;
        long long a = 3;
        for (int i = 1; i <= n; i++)
        {
            cout << " " << a;
            a *= 2;
        }
        cout << '\n';
    }
}