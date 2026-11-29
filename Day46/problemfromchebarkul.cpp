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
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        int cnt = 0;
        int i = 1, j = 0;
        while (j < k)
        {
            if (i <= n - k + j)
            {
                if (a[i] == a[j])
                {
                    i++;
                }
                else
                {
                    j = i;
                    i++;
                }
            }
            else
            {
                cnt++;
                j++;
            }
        }
        cout<<cnt<<'\n';
    }
}