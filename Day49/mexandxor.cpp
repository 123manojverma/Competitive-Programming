#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        if (n % 4 == 3)
        {
            cout << 0 << endl;
        }
        else if (n % 4 == 0 || n == 1)
        {
            cout << 1 << endl;
        }
        else
        {
            cout << 2 << endl;
        }
    }
}