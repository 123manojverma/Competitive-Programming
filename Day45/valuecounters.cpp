#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    int a[n+2];
    for(int i=1; i<=n; i++)
        cin>>a[i];
    int ans[n+2]= {0},b=0;
    for(int i=1; i<=n; i++)
    {
        if((a[i]>=0&&a[i]>i-1) || (a[i]<=0&&-1*a[i]>n-i)){
            b=1;
            break;
        }
    }
    if(b)
    {
        cout<<-1<<endl;
        return ;
    }
    for(int i=1; i<=n; i++)
    {
        int l=1,r=n;
        while(l<r)
        {
            int mid=(l+r)/2;
            int u=-n+mid+i-1;
            if(u>a[i])
                r=mid-1;
            else if(u==a[i])
            {
                l=mid;
                break;
            }
            else l=mid+1;
        }
        if(ans[l])
        {
            b=1;
            break;
        }
        ans[l]=i;
    }
    if(b)
    {
        cout<<-1<<endl;
        return ;
    }
    for(int i=1; i<=n; i++)
        cout<<ans[i]<<" ";
    cout<<endl;
}
signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--)
        solve();
    return 0;
}
