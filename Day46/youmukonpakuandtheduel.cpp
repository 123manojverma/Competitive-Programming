#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        int b = 1e9;
        for (int k = 0; k <= 200; k++)
        {
            int d = 0, a = 0;
            while (d < x)
            {
                int p = (a < k) ? k + 1 - a : 1;
                d += p;
                a++;
            }
            b = min(b, k + a);
        }
        cout << b << "\n";
    }
    return 0;
}