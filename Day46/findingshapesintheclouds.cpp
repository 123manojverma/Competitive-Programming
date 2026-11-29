#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        bool flag=false;
        for(int i=0;i<n-1;i++){
            if(s[i]==s[i+1])flag=true;
            if(flag)break;
        }
        if (n % 2 != 0 || !flag)
        {
            cout << "NO\n";
        }
        else
        {
            cout << "YES\n";
        }
    }
}