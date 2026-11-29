#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n), b(n);
        for (auto &x : a)
            cin >> x;
        for (auto &x : b)
            cin >> x;
        vector<ll> dp_left(n + 1, 0), dp_right(n + 1, 0);
        for (int i = n - 1; i >= 0; i--)
        {
            dp_left[i] = max(a[i] - b[i] + dp_left[i + 1], dp_right[i + 1]);
            dp_right[i] = min(b[i] - a[i] + dp_right[i + 1], dp_left[i + 1]);
        }
        if (dp_left[0] > 0)
            cout << "Sunny" << endl;
        else if (dp_left[0] < 0)
            cout << "Aubrey" << endl;
        else
            cout << "Draw" << endl;
    }
}